# Smart Street Light Automation System

## 1. Project Overview

The **Smart Street Light Automation System** is an Arduino-based automation project designed to control street light intensity based on environmental lighting conditions and human movement.

The system uses an **LDR (Light Dependent Resistor)** to detect day and night conditions and a **PIR (Passive Infrared) Motion Sensor** to detect human movement.

During nighttime, the street light glows dimly when no movement is detected and switches to full brightness when movement is detected. During daytime, the LED remains OFF.

This approach helps reduce unnecessary electricity consumption.

## 2. Project Objectives

- Automatically identify day and night conditions.
- Detect human movement using a PIR sensor.
- Control LED brightness according to environmental conditions.
- Display real-time sensor readings and LED brightness on an LCD.
- Monitor system information through the Serial Monitor.
- Demonstrate an energy-efficient street lighting concept.

## 3. Hardware Requirements

| Component | Quantity |
|---|---:|
| Arduino UNO R3 | 1 |
| LDR / Photoresistor Sensor Module | 1 |
| PIR Motion Sensor | 1 |
| LED | 1 |
| 220Ω Resistor | 1 |
| 16×2 LCD Display | 1 |
| Connecting Wires | As required |

## 4. Software Requirements

- Arduino IDE
- Wokwi Online Simulator
- Arduino C++
- LiquidCrystal Library

## 5. Pin Configuration

### LDR Sensor

| LDR Pin | Arduino Pin |
|---|---|
| VCC | 5V |
| GND | GND |
| AO | A0 |
| DO | Not connected |

### PIR Motion Sensor

| PIR Pin | Arduino Pin |
|---|---|
| VCC | 5V |
| GND | GND |
| OUT | D2 |

### LED

| LED Connection | Arduino Connection |
|---|---|
| Anode (+) | D9 through 220Ω resistor |
| Cathode (-) | GND |

### 16×2 LCD Display (4-bit Mode)

| LCD Pin | Function | Arduino Pin |
|---|---|---|
| 1 | VSS | GND |
| 2 | VDD | 5V |
| 3 | V0 | Leave unconnected in Wokwi |
| 4 | RS | D12 |
| 5 | RW | GND |
| 6 | E | D11 |
| 11 | D4 | D5 |
| 12 | D5 | D4 |
| 13 | D6 | D3 |
| 14 | D7 | D7 |
| 15 | LED Anode | 5V |
| 16 | LED Cathode | GND |

LCD data pins D0–D3 are not used in 4-bit mode.

## 6. Working Principle

The system works using two inputs:

1. **LDR Sensor:** Measures the surrounding light intensity.
2. **PIR Sensor:** Detects human movement.

The Arduino continuously reads both sensors and controls the LED accordingly.

### Operating Conditions

| Light Condition | Motion Detection | LED Status |
|---|---|---|
| Day | No Motion | OFF |
| Day | Motion Detected | OFF |
| Night | No Motion | DIM |
| Night | Motion Detected | FULL |

### LED Brightness Levels

| LED Mode | PWM Value | Approximate Brightness |
|---|---:|---:|
| OFF | 0 | 0% |
| DIM | 51 | 20% |
| FULL | 255 | 100% |

## 7. Program Logic

1. Initialize the LCD, Serial Monitor, and sensor pins.
2. Read the LDR analog value from A0.
3. Read the PIR sensor state from D2.
4. Compare the LDR reading with the darkness threshold of 500.
5. If the environment is bright, turn the LED OFF.
6. If the environment is dark and no motion is detected, set the LED to DIM.
7. If the environment is dark and motion is detected, set the LED to FULL brightness.
8. Display sensor readings and LED brightness on the LCD.
9. Print real-time information through the Serial Monitor.
10. Repeat the process continuously.

## 8. Important Arduino Functions Used

| Function | Purpose |
|---|---|
| `pinMode()` | Configures a pin as input or output |
| `analogRead()` | Reads analog sensor values |
| `digitalRead()` | Reads digital sensor states |
| `analogWrite()` | Controls LED brightness using PWM |
| `lcd.begin()` | Initializes the LCD |
| `lcd.setCursor()` | Sets the LCD cursor position |
| `lcd.print()` | Displays information on the LCD |
| `Serial.begin()` | Initializes serial communication |
| `Serial.println()` | Prints information in the Serial Monitor |
| `map()` | Converts a value from one range to another |

## 9. Important Parameters

```cpp
const int LDR_PIN = A0;
const int PIR_PIN = 2;
const int LED_PIN = 9;

const int DARK_THRESHOLD = 500;

const int LED_OFF = 0;
const int DIM_BRIGHTNESS = 51;
const int FULL_BRIGHTNESS = 255;
```

**Note:** The darkness threshold is set to 500 for the Wokwi photoresistor configuration used in this project. It can be adjusted based on actual sensor readings.

## 10. LCD Output

The LCD displays:

- LDR sensor reading.
- Motion detection status.
- LED brightness percentage.

Example:

```text
LDR:850
M:YES LED:100%
```

## 11. Serial Monitor Output

The Serial Monitor displays real-time sensor information at a baud rate of 9600.

Example:

```text
SMART STREET LIGHT SYSTEM
-------------------------
LDR VALUE: 850 | MOTION: DETECTED | BRIGHTNESS: 100%
LDR VALUE: 850 | MOTION: NOT DETECTED | BRIGHTNESS: 20%
LDR VALUE: 200 | MOTION: NOT DETECTED | BRIGHTNESS: 0%
```

## 12. Simulation

This project can be simulated using the Wokwi online simulator.

**Wokwi Project Link:** Add your saved Wokwi project URL here.

## 13. Applications

- Smart street lighting systems.
- Parking area lighting automation.
- Residential outdoor lighting.
- Campus and college pathways.
- Energy-efficient public lighting.
- Motion-based security lighting.

## 14. Future Enhancements

- Add multiple street lights.
- Integrate RTC for time-based control.
- Add wireless monitoring using Wi-Fi or Bluetooth.
- Monitor electricity consumption.
- Store sensor readings for analysis.
- Add IoT-based remote monitoring.

## 15. Conclusion

The Smart Street Light Automation System demonstrates how embedded systems and sensors can be used to automate lighting.

By combining LDR-based light detection with PIR-based motion detection, the system provides automatic LED brightness control and helps reduce unnecessary energy consumption.

## 16. Author

**Project Name:** Smart Street Light Automation System  
**Controller:** Arduino UNO R3  
**Programming Language:** Arduino C++  
**Simulation Platform:** Wokwi

