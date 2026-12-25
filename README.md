# Smoke Guidance System (SGS)

**Detect. Alert. Guide.**

Smoke Guidance System (SGS) uses smoke detection, a warning sound and laser light to show an exit direction when visibility is reduced by smoke. The prototype combines Arduino electronics, optics and 3D-printed parts in a small building model.

## Demonstration 

<img width="900" height="1600" alt="pic" src="https://github.com/user-attachments/assets/795f49ef-ef38-4078-b392-3f0bb9bad115" />


https://github.com/user-attachments/assets/faaa54de-4c6b-46f0-b308-d73ec596afed



https://github.com/user-attachments/assets/12f82c8d-76c4-4339-8421-e86b29b79041


## The problem

During a fire, smoke can make emergency exit signs difficult to see. People may become confused about which direction to take. SGS explores a way to provide extra visual guidance and a warning sound during these conditions.

## How it works

1. The MQ sensor continuously measures changes in the air.
2. The Arduino checks the sensor reading against a set threshold.
3. When the reading reaches the alarm threshold, the buzzer starts beeping and the red lasers turn on.
4. Smoke particles scatter the laser light, making the beams visible from the side. Mirrors reflect the beams toward the designated exit direction.
5. When the reading falls to or below the reset threshold, the buzzer and lasers turn off automatically.

The lasers remain steadily on while the buzzer pulses. The model shows a fixed exit direction; it does not automatically decide which route is safe.

## When to use SGS

SGS is designed to demonstrate additional exit guidance in indoor corridors, rooms and intersections where smoke reduces visibility. The transparent building model allows the smoke, laser reflection and warning system to be observed during a controlled demonstration.

The system provides supplementary guidance, not a replacement for existing fire alarms, emergency signs or evacuation procedures. The results described here apply to the prototype model.

## Hardware

| Component | Function |
| --- | --- |
| Arduino Uno | Reads the sensor and controls the outputs |
| MQ smoke/gas sensor | Detects changes in the air |
| Active-LOW buzzer module | Provides a repeated warning sound |
| Red laser modules | Show a direction using light |
| Mirrors | Reflect light around the corridor |
| 3D-printed walls and mounts | Form the building model |
| Transparent acrylic box | Allows the demonstration to be viewed |
| Regulated power supply and wiring | Power and connect the components |

## Wiring diagram
<svg xmlns="http://www.w3.org/2000/svg" viewBox="0 0 1280 940" width="1280" height="940" role="img" aria-labelledby="title desc">
  <title id="title">Smoke Guidance System — Wiring diagram</title>
  <desc id="desc">Arduino Uno A0 connects to the MQ sensor AO, D8 to an active-low buzzer input, and D7 to both laser signal inputs. Five-volt-rated modules receive power from a regulated supply with common ground connected to the Arduino. Arduino powered by USB.</desc>
  <defs>
    <style>
      text { font-family: Arial, Helvetica, sans-serif; fill: #172c36; }
      .small { font-size: 15px; fill: #526873; }
      .pin { font-size: 16px; font-weight: 700; }
      .card-title { font-size: 22px; font-weight: 700; }
      .wire { fill: none; stroke-width: 4; stroke-linejoin: round; stroke-linecap: round; }
      .power { stroke: #d93838; }
      .ground { stroke: #536571; }
      .analog { stroke: #087e84; }
      .buzzer { stroke: #965ccc; }
      .laser { stroke: #d6921d; }
    </style>
  </defs>
  <rect width="1280" height="940" fill="#f5f8fa"/>
  <rect x="24" y="24" width="1232" height="892" rx="24" fill="#fff" stroke="#dce6ea" stroke-width="2"/>
  <rect x="24" y="24" width="1232" height="98" rx="24" fill="#173c40"/>
  <path d="M24 98 H1256 V122 H24Z" fill="#173c40"/>
  <text x="60" y="66" font-size="32" font-weight="700" style="fill:#fff">Smoke Guidance System (SGS)</text>
  <text x="60" y="97" font-size="18" style="fill:#d6eceb">Arduino Uno · Electrical connections · Common ground</text>

  <!-- Arduino card -->
  <rect x="65" y="205" width="305" height="525" rx="17" fill="#e9f5f4" stroke="#9bc3bf" stroke-width="2"/>
  <text x="90" y="247" font-size="25" font-weight="700">Arduino Uno</text>
  <text x="90" y="272" class="small">Powered by USB</text>
  <!-- Stylized (not pin-position accurate) board -->
  <rect x="94" y="305" width="176" height="316" rx="10" fill="#087f91" stroke="#075869" stroke-width="2"/>
  <rect x="110" y="316" width="54" height="35" rx="3" fill="#d4dce0" stroke="#87969f"/>
  <rect x="111" y="582" width="46" height="28" rx="3" fill="#26353d"/>
  <rect x="166" y="381" width="46" height="108" rx="4" fill="#22363e" stroke="#102a35"/>
  <g stroke="#e7d7a8" stroke-width="3">
    <path d="M157 391H166 M157 403H166 M157 415H166 M157 427H166 M157 439H166 M157 451H166 M157 463H166 M157 475H166"/>
    <path d="M212 391H221 M212 403H221 M212 415H221 M212 427H221 M212 439H221 M212 451H221 M212 463H221 M212 475H221"/>
  </g>
  <rect x="238" y="337" width="15" height="215" rx="3" fill="#26353d"/>
  <g fill="#bfced2">
    <circle cx="245.5" cy="350" r="3.2"/><circle cx="245.5" cy="365" r="3.2"/><circle cx="245.5" cy="380" r="3.2"/><circle cx="245.5" cy="395" r="3.2"/><circle cx="245.5" cy="410" r="3.2"/><circle cx="245.5" cy="425" r="3.2"/><circle cx="245.5" cy="440" r="3.2"/><circle cx="245.5" cy="455" r="3.2"/><circle cx="245.5" cy="470" r="3.2"/><circle cx="245.5" cy="485" r="3.2"/><circle cx="245.5" cy="500" r="3.2"/><circle cx="245.5" cy="515" r="3.2"/><circle cx="245.5" cy="530" r="3.2"/><circle cx="245.5" cy="545" r="3.2"/>
  </g>
  <text x="182" y="557" font-size="17" style="fill:#fff" text-anchor="middle" font-weight="700">UNO</text>
  <text x="346" y="347" class="pin" text-anchor="end">A0</text>
  <circle cx="370" cy="342" r="5" fill="#087e84"/>
  <text x="346" y="492" class="pin" text-anchor="end">D8</text>
  <circle cx="370" cy="487" r="5" fill="#965ccc"/>
  <text x="346" y="637" class="pin" text-anchor="end">D7</text>
  <circle cx="370" cy="632" r="5" fill="#d6921d"/>
  <text x="217" y="704" class="pin" text-anchor="middle">GND</text>
  <circle cx="217" cy="730" r="5" fill="#536571"/>

  <!-- Supply box and distribution rails -->
  <rect x="944" y="145" width="264" height="102" rx="13" fill="#f9fbfc" stroke="#aabcc5" stroke-width="2"/>
  <text x="1076" y="175" class="card-title" text-anchor="middle">Regulated 5V supply</text>
  <text x="1076" y="199" class="small" text-anchor="middle">For compatible modules</text>
  <text x="1036" y="231" class="pin" text-anchor="middle" fill="#d93838">+5V</text>
  <text x="1155" y="231" class="pin" text-anchor="middle">GND</text>
  <path d="M1036 247 V803" class="wire power"/>
  <path d="M1155 247 V823 H217 V730" class="wire ground"/>
  <circle cx="1036" cy="247" r="5" fill="#d93838"/>
  <circle cx="1155" cy="247" r="5" fill="#536571"/>
  <text x="683" y="846" class="small" text-anchor="middle">Shared ground connects the external supply and Arduino.</text>
  
  <!-- Component cards -->
  <g>
    <rect x="600" y="285" width="350" height="114" rx="13" fill="#f6fbfa" stroke="#bfdad6" stroke-width="2"/>
    <circle cx="683" cy="328" r="25" fill="#c9d3d7" stroke="#73838c" stroke-width="2"/>
    <circle cx="683" cy="328" r="20" fill="#e6edef" stroke="#9aa9b1" stroke-dasharray="2 3"/>
    <text x="725" y="316" class="card-title">MQ sensor</text>
    <text x="725" y="342" class="small">Smoke / gas input</text>
    <text x="615" y="348" class="pin" fill="#087e84">AO</text>
    <text x="725" y="370" class="small">DO: not connected</text>
    <text x="933" y="310" class="pin" text-anchor="end">VCC</text>
    <text x="933" y="383" class="pin" text-anchor="end">GND</text>
  </g>
  <g>
    <rect x="600" y="430" width="350" height="114" rx="13" fill="#f9f6fc" stroke="#dfcce9" stroke-width="2"/>
    <circle cx="683" cy="480" r="23" fill="#40515a" stroke="#263640" stroke-width="2"/>
    <circle cx="683" cy="480" r="5" fill="#17252d"/>
    <path d="M711 465 Q725 480 711 495" fill="none" stroke="#965ccc" stroke-width="2.5" stroke-linecap="round"/>
    <text x="738" y="461" class="card-title">Buzzer</text>
    <text x="738" y="486" class="small">Active-LOW module</text>
    <text x="615" y="493" class="pin" fill="#965ccc">IN</text>
    <text x="933" y="455" class="pin" text-anchor="end">VCC</text>
    <text x="933" y="528" class="pin" text-anchor="end">GND</text>
  </g>
  <g>
    <rect x="600" y="575" width="350" height="114" rx="13" fill="#fffaf1" stroke="#e6d5ab" stroke-width="2"/>
    <rect x="659" y="610" width="49" height="31" rx="5" fill="#c4a06d" stroke="#8a6a40"/>
    <rect x="703" y="615" width="14" height="21" rx="3" fill="#8a6a40"/>
    <text x="738" y="606" class="card-title">Laser 1</text>
    <text x="738" y="632" class="small">Active-HIGH module</text>
    <text x="615" y="638" class="pin" fill="#b8780f">S</text>
    <text x="933" y="600" class="pin" text-anchor="end">VCC</text>
    <text x="933" y="673" class="pin" text-anchor="end">GND</text>
  </g>
  <g>
    <rect x="600" y="700" width="350" height="114" rx="13" fill="#fffaf1" stroke="#e6d5ab" stroke-width="2"/>
    <rect x="659" y="735" width="49" height="31" rx="5" fill="#c4a06d" stroke="#8a6a40"/>
    <rect x="703" y="740" width="14" height="21" rx="3" fill="#8a6a40"/>
    <text x="738" y="731" class="card-title">Laser 2</text>
    <text x="738" y="757" class="small">Same signal as laser 1</text>
    <text x="615" y="763" class="pin" fill="#b8780f">S</text>
    <text x="933" y="725" class="pin" text-anchor="end">VCC</text>
    <text x="933" y="798" class="pin" text-anchor="end">GND</text>
  </g>
  
  <!-- Signal wires, clear of power rails -->
  <path d="M370 342 H600" class="wire analog"/>
  <path d="M370 487 H600" class="wire buzzer"/>
  <path d="M370 632 H600 M510 632 V757 H600" class="wire laser"/>
  <circle cx="510" cy="632" r="6" fill="#d6921d"/>
  <circle cx="600" cy="342" r="5" fill="#087e84"/>
  <circle cx="600" cy="487" r="5" fill="#965ccc"/>
  <circle cx="600" cy="632" r="5" fill="#d6921d"/>
  <circle cx="600" cy="757" r="5" fill="#d6921d"/>

  <!-- +5V module wires; each dot represents a common supply connection -->
  <path d="M950 305 H1036 M950 450 H1036 M950 595 H1036 M950 720 H1036" class="wire power"/>
  <g fill="#d93838">
    <circle cx="950" cy="305" r="5"/><circle cx="1036" cy="305" r="5"/>
    <circle cx="950" cy="450" r="5"/><circle cx="1036" cy="450" r="5"/>
    <circle cx="950" cy="595" r="5"/><circle cx="1036" cy="595" r="5"/>
    <circle cx="950" cy="720" r="5"/><circle cx="1036" cy="720" r="5"/>
  </g>

  <!-- Ground wires cross the red rail using visible bridges, not junctions -->
  <g fill="none" stroke="#fff" stroke-width="11" stroke-linecap="round">
    <path d="M1024 378 Q1036 358 1048 378"/>
    <path d="M1024 523 Q1036 503 1048 523"/>
    <path d="M1024 668 Q1036 648 1048 668"/>
    <path d="M1024 793 Q1036 773 1048 793"/>
  </g>
  <g class="wire ground">
    <path d="M950 378 H1024 Q1036 358 1048 378 H1155"/>
    <path d="M950 523 H1024 Q1036 503 1048 523 H1155"/>
    <path d="M950 668 H1024 Q1036 648 1048 668 H1155"/>
    <path d="M950 793 H1024 Q1036 773 1048 793 H1155"/>
  </g>
  <g fill="#536571">
    <circle cx="950" cy="378" r="5"/><circle cx="1155" cy="378" r="5"/>
    <circle cx="950" cy="523" r="5"/><circle cx="1155" cy="523" r="5"/>
    <circle cx="950" cy="668" r="5"/><circle cx="1155" cy="668" r="5"/>
    <circle cx="950" cy="793" r="5"/><circle cx="1155" cy="793" r="5"/>
  </g>

  <!-- Color legend -->
  <rect x="65" y="871" width="1150" height="29" rx="9" fill="#eef3f5"/>
  <g font-size="14" font-weight="700">
    <path d="M85 885 H113" class="wire analog"/><text x="123" y="890">Analog signal</text>
    <path d="M300 885 H328" class="wire buzzer"/><text x="338" y="890">Buzzer signal</text>
    <path d="M528 885 H556" class="wire laser"/><text x="566" y="890">Laser signal</text>
    <path d="M744 885 H772" class="wire power"/><text x="782" y="890">+5V</text>
    <path d="M875 885 H903" class="wire ground"/><text x="913" y="890">Ground</text>
    <path d="M1025 885 H1053" class="wire laser"/><circle cx="1039" cy="885" r="5" fill="#d6921d"/><text x="1063" y="890">Junction</text>
  </g>
</svg>

<img width="1280" height="940" alt="wiring" src="https://github.com/user-attachments/assets/fcd87abd-a723-4759-a887-d41ccb6e2c23" />

| Component | Module pin | Connection |
| --- | --- | --- |
| MQ sensor | AO | Arduino A0 |
| MQ sensor | DO | Not connected |
| Buzzer | Signal / IN | Arduino D8 |
| Laser 1 | Signal / S | Arduino D7 |
| Laser 2 | Signal / S | Arduino D7 |
| All compatible 5V modules | VCC | Regulated 5V supply |
| All modules | GND | Common ground, including Arduino GND |

**Power:** Use a regulated supply with sufficient current for the modules. Do not use the Arduino VIN pin as a 5V output. The Arduino can be powered by USB while the modules use an external supply; connect the grounds. The diagram assumes 5V-rated modules with compatible signal inputs. If a laser or buzzer needs operating current from its signal pin, or has only two wires, use a suitable driver instead of powering it from an Arduino pin. Keep the laser beams enclosed and directed into matte beam stops.

## Arduino code

The Arduino sketch is located in [Arduino code](SmokeGuidanceSystem.ino).

### Getting started

1. Open the sketch in Arduino IDE.
2. Select **Arduino Uno** and the correct port.
3. Upload the sketch.
4. Open the Serial Monitor at **9600 baud**.
5. Follow the sensor readings and the current system status.

No additional Arduino libraries are needed.

### Operating modes

| Mode | Buzzer | Lasers |
| --- | --- | --- |
| Automatic: alarm active | 500 ms ON, 500 ms OFF | Steady ON |
| Automatic: normal reading | OFF | OFF |
| Manual ON | Repeated beeping | Steady ON |
| Manual OFF | OFF | OFF |

The sketch uses automatic mode by default. Its initial alarm threshold is **100**, and its reset threshold is **90**. These are experimental raw analog readings, not smoke concentrations or certified alarm limits. Let the MQ sensor warm up and calibrate it for controlled testing.

### Serial Monitor controls

| Command | Action |
| --- | --- |
| `1` | Turn the buzzer and lasers on for a demonstration |
| `0` | Turn the buzzer and lasers off |
| `A` | Return to automatic smoke detection |

Manual override remains active until automatic mode is selected or the Arduino is restarted.

## 3D design

The [3D files folder](3D%20files/) contains the mechanical design files for the building model. The design uses straight corridor walls, an intersection and mirror mounts. SolidWorks was used to design the parts for 3D printing.

## Testing and results

The following results were reported during testing of the prototype.

| Test | Result |
| --- | --- |
| Clean air | Buzzer and lasers stayed off |
| Smoke detection | Buzzer and lasers turned on automatically |
| Laser visibility | Laser beams were clearly visible in the test |
| Mirror reflection | Lasers reflected in the intended direction |
| Response | Outputs turned on as soon as the sensor reading passed the threshold; exact time was not measured |
| Reset | Buzzer and lasers turned off automatically |
| Power restart | System worked again without problems |

## Author

**Faris Bahussain**  
Mechanical Engineering Student  
King Abdulaziz University

