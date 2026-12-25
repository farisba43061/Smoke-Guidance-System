// Smoke Guidance System (SGS)
// Arduino Uno | MQ sensor, active-LOW buzzer, active-HIGH laser control
// Serial Monitor at 9600 baud: 1 = ON, 0 = OFF, A = automatic mode

const byte MQ_PIN = A0;
const byte LASER_PIN = 7;
const byte BUZZER_PIN = 8;

// Experimental raw analog thresholds; calibrate after sensor warm-up.
const int ALARM_THRESHOLD = 100;
const int RESET_THRESHOLD = 90;
const unsigned long BUZZER_INTERVAL = 500;
const unsigned long REPORT_INTERVAL = 500;

enum Mode { AUTOMATIC, FORCE_ON, FORCE_OFF };

// Automatic by default. For a supervised demonstration, select FORCE_ON.
Mode mode = AUTOMATIC;

bool smokeDetected = false;
bool systemOn = false;
bool buzzerOn = false;
unsigned long lastBeep = 0;
unsigned long lastReport = 0;

void setup() {
  Serial.begin(9600);

  // Set safe output levels before enabling the output pins.
  digitalWrite(LASER_PIN, LOW);
  digitalWrite(BUZZER_PIN, HIGH);
  pinMode(LASER_PIN, OUTPUT);
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(MQ_PIN, INPUT);

  Serial.println("Smoke Guidance System (SGS)");
  Serial.println("1 = ON | 0 = OFF | A = AUTO");
}

void loop() {
  unsigned long now = millis();
  int smoke = analogRead(MQ_PIN);

  // Hysteresis prevents rapid switching near the threshold.
  if (smoke >= ALARM_THRESHOLD) {
    smokeDetected = true;
  } else if (smoke <= RESET_THRESHOLD) {
    smokeDetected = false;
  }

  // Manual demonstration controls.
  while (Serial.available() > 0) {
    char command = Serial.read();
    if (command == '1') {
      mode = FORCE_ON;
    } else if (command == '0') {
      mode = FORCE_OFF;
    } else if (command == 'A' || command == 'a') {
      mode = AUTOMATIC;
    }
  }

  bool requested = (mode == FORCE_ON) ||
                   (mode == AUTOMATIC && smokeDetected);

  if (requested != systemOn) {
    systemOn = requested;
    buzzerOn = systemOn;
    lastBeep = now;
    digitalWrite(LASER_PIN, systemOn ? HIGH : LOW);
  }

  // Lasers stay steady. Only the buzzer pulses.
  if (systemOn && now - lastBeep >= BUZZER_INTERVAL) {
    buzzerOn = !buzzerOn;
    lastBeep = now;
  }
  digitalWrite(BUZZER_PIN, buzzerOn ? LOW : HIGH);

  // Report the raw MQ reading and current mode.
  if (now - lastReport >= REPORT_INTERVAL) {
    lastReport = now;
    Serial.print("Smoke: ");
    Serial.print(smoke);
    Serial.print(" | Mode: ");
    if (mode == AUTOMATIC) {
      Serial.print("AUTO");
    } else if (mode == FORCE_ON) {
      Serial.print("MANUAL ON");
    } else {
      Serial.print("MANUAL OFF");
    }
    Serial.print(" | System: ");
    Serial.println(systemOn ? "ON" : "OFF");
  }
}
