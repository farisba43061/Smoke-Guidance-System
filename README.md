# Smoke Guidance System (SGS)

**Detect. Alert. Guide.**

Smoke Guidance System (SGS) uses smoke detection, a warning sound and laser light to show an exit direction when visibility is reduced by smoke. The prototype combines Arduino electronics, optics and 3D-printed parts in a small building model.

## Demonstration video

**Project demonstration:** Video coming soon.

<!-- Replace the line above with [Watch the demonstration](YOUR_VIDEO_URL).
     Alternatively, upload the MP4 to media/SGS_Demo.mp4 and use
     [Watch the demonstration](media/SGS_Demo.mp4). -->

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

![SGS wiring diagram showing the Arduino Uno and all component connections](docs/wiring.svg)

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

The Arduino sketch is located in [Arduino/SmokeGuidanceSystem/SmokeGuidanceSystem.ino](Arduino/SmokeGuidanceSystem/SmokeGuidanceSystem.ino).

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

