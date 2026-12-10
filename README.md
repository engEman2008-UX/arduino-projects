# arduino-projects
#LED Blink with Custom Timing (Arduino)

A microcontroller sketch that turns an LED ON for 4 seconds and OFF for 3 seconds in a continuous loop using Digital Pin `13`.

## Overview
- **Output Pin:** Digital Pin `13` (`led = 13`), configured as `OUTPUT`.
- **ON Duration:** `4000 ms` (4 seconds) via `digitalWrite(led, HIGH)` and `delay(4000)`.
- **OFF Duration:** `3000 ms` (3 seconds) via `digitalWrite(led, LOW)` and `delay(3000)`.

## Hardware Components
- Arduino board (e.g., Arduino Uno, which also has a built-in LED connected to Pin `13` on many boards)
- Optional external LED + current-limiting resistor (typically `220 Ω` or `330 Ω`)
- Jumper wires and breadboard (if using an external LED)

## Pin Connections
| Component / Pin | Arduino Pin | Notes |
| :--- | :--- | :--- |
| Built-in LED | Digital Pin `13` | Available directly on many Arduino boards without external wiring |
| External LED Anode (+, longer leg) | Digital Pin `13` | Through a current-limiting resistor (`led = 13`) |
| External LED Cathode (-, shorter leg) | `GND` | Common ground |

## How It Works
1. `const int led = 13;` defines a constant integer for the LED pin number.
2. `setup()` runs once and calls `pinMode(led, OUTPUT);` to set Pin `13` as an output.
3. `loop()` runs repeatedly:
   - `digitalWrite(led, HIGH);` turns the LED ON.
   - `delay(4000);` waits for `4000 ms` (4 seconds).
   - `digitalWrite(led, LOW);` turns the LED OFF.
   - `delay(3000);` waits for `3000 ms` (3 seconds).

## Notes
- `delay()` pauses program execution for the specified duration in milliseconds, which is straightforward for timed blinking patterns.
## Traffic Light Simulation (`traffic-light.ino`)

Simulates a standard three-LED traffic light cycle using digital output pins and sequential delays.

### Pin Connections
| LED Color | Arduino Pin | Notes |
| :--- | :--- | :--- |
| Red LED (`redled`) | Digital Pin `11` | Configured as `OUTPUT` with a current-limiting resistor to `GND` |
| Yellow LED (`yellowled`) | Digital Pin `10` | Configured as `OUTPUT` with a current-limiting resistor to `GND` |
| Green LED (`greenled`) | Digital Pin `9` | Configured as `OUTPUT` with a current-limiting resistor to `GND` |

### Cycle Timing
1. **Green ON (`5000 ms` / 5s):** `greenled` is `HIGH`, while `yellowled` and `redled` are `LOW`.
2. **Yellow ON (`2000 ms` / 2s):** `greenled` turns `LOW`, `yellowled` turns `HIGH`, and `redled` stays `LOW`.
3. **Red ON (`5000 ms` / 5s):** `yellowled` turns `LOW` and `redled` turns `HIGH` before repeating the loop.
## Clap-Controlled LED (`clap-led.ino`)

Toggles an LED state when two claps are detected within a `1000 ms` (1-second) window using a digital sound sensor module.

### Pin Connections
| Component / Pin | Arduino Pin | Notes |
| :--- | :--- | :--- |
| Sound Sensor Digital Output | Digital Pin `2` | Configured as `INPUT` (`soundSensorPin`)[cite: 13] |
| LED Anode (+, longer leg) | Digital Pin `8` | Configured as `OUTPUT` (`ledPin`) with a current-limiting resistor to `GND`[cite: 13] |

### How It Works
1. **First Clap (`clapCount == 0`):** When `sensorValue == HIGH`, records `firstClapTime = millis()`, sets `clapCount = 1`, and waits `150 ms` to avoid immediate sound bounce[cite: 13].
2. **Second Clap within `< 1000 ms`:** Toggles `ledState` (`!ledState`), updates the LED via `digitalWrite(ledPin, ledState)`, resets `clapCount = 0`, and waits `500 ms` before accepting new inputs[cite: 13].
3. **Timeout (`>= 1000 ms`):** If no second clap occurs within 1 second, resets `clapCount = 0`[cite: 13].
