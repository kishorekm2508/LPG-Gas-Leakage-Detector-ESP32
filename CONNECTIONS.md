# Circuit connections

Use the pin table in the repository README as the connection reference.

## MQ-6 analogue voltage divider

- MQ-6 AO -> 10 kΩ series resistor -> GPIO 34 junction.
- GPIO 34 junction -> 20 kΩ resistor -> GND.
- MQ-6 GND and ESP32 GND must be common.
- MQ-6 module VCC is connected to the board's 5 V/VIN supply as documented in the project report.

Check the actual sensor-module output voltage with suitable test equipment before connecting it to the ESP32. Do not allow an ESP32 input to exceed its permitted voltage.

## Other connections

- OLED: VCC -> 3V3, GND -> GND, SDA -> GPIO 21, SCL -> GPIO 22.
- Buzzer positive -> GPIO 25; negative -> GND. If the buzzer current is above the GPIO rating, use an appropriate transistor driver and base resistor.
- Green LED -> GPIO 26 through 220 Ω; LED cathode -> GND.
- Red LED -> GPIO 27 through 220 Ω; LED cathode -> GND.

This is a reference for an educational prototype, not a certified installation diagram.
