# LPG Gas Leakage Detector using ESP32 and MQ-6

A low-cost LPG leakage warning prototype built with an ESP32 DevKit V1 and an MQ-6 gas sensor. The prototype monitors the sensor's analogue output and provides local visual and audible indications.

## Features

- Reads the MQ-6 sensor through ESP32 GPIO 34.
- Displays the status and raw sensor reading on a 0.96-inch SSD1306 OLED.
- Green LED indicates the prototype's SAFE state.
- Red LED and buzzer indicate that the reading is above the configured threshold.
- Uses ESP32 GPIO pins and Arduino IDE.

## Hardware

| Component | Purpose |
|---|---|
| ESP32 DevKit V1 | Main controller |
| MQ-6 gas sensor module | LPG sensing |
| 0.96-inch SSD1306 I2C OLED | Status and reading display |
| Green and red LEDs | Visual status indication |
| Buzzer | Audible indication |
| 220-ohm resistors | LED current limiting |
| 10-kohm and 20-kohm resistors | Sensor-output voltage divider |
| Breadboard and jumper wires | Prototyping |

## Pin connections

| Module / component | ESP32 connection |
|---|---|
| MQ-6 VCC | VIN / 5 V |
| MQ-6 GND | GND |
| MQ-6 AO | GPIO 34 through the voltage divider |
| OLED VCC | 3V3 |
| OLED GND | GND |
| OLED SDA | GPIO 21 |
| OLED SCL | GPIO 22 |
| Buzzer positive | GPIO 25 (use a suitable driver if required by the buzzer current) |
| Green LED | GPIO 26 through 220 ohms |
| Red LED | GPIO 27 through 220 ohms |

**Voltage-divider arrangement:** connect MQ-6 AO to GPIO 34 through a 10-kohm series resistor. Connect a 20-kohm resistor from the GPIO 34 junction to GND. All modules must share a common ground. Verify the actual module output and ESP32 board specifications before powering the circuit.

## Software setup

1. Install the Arduino IDE.
2. Install the ESP32 board package.
3. Install the **Adafruit GFX Library** and **Adafruit SSD1306** library.
4. Open `src/LPG_Gas_Detector.ino`.
5. Select the correct ESP32 board and COM port.
6. Upload the sketch and open Serial Monitor at 115200 baud.

The OLED code uses I2C address `0x3C`. If your display uses a different address, update it in the sketch.

## Threshold

The example sketch uses a raw ADC threshold of `1500`. This is a demonstration value only. MQ-series sensors require proper preheating and calibration; raw ADC values are not calibrated ppm measurements. Do not use this threshold as a real-world safety limit.

## Repository layout

```text
LPG-Gas-Leakage-Detector-ESP32/
├── README.md
├── LICENSE
├── .gitignore
├── src/
│   └── LPG_Gas_Detector.ino
├── circuit/
│   └── CONNECTIONS.md
├── docs/
│   └── LPG_Gas_Detector_Report.pdf
└── images/
    └── (add your prototype photographs here)
```

## Safety notice

This project is an educational prototype and is **not a certified safety device**. It must not replace a certified LPG detector or other approved safety equipment. Do not deliberately release LPG to test the prototype. Any sensor testing must follow the sensor manufacturer's guidance and be supervised by a qualified person in an appropriate test environment. The prototype electronics are not explosion-proof.

If an actual LPG leak is suspected, avoid operating electrical switches or creating flames/sparks, leave the area, and contact the LPG emergency helpline (1906) from a safe location.

## Team

**Team name:** Sheild X  
**Team ID:** SD07

- Bradheep T
- Kishore K M
- Srija S S
- Harini M
- Sanchana S

**Faculty mentor:** Dr. KEERTHANA SHRI K S  
**Institution:** KPR Institute of Engineering and Technology, Coimbatore

## License

This repository is provided for educational and academic demonstration. See `LICENSE`.
