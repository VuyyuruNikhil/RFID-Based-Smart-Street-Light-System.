# RFID-Based Smart Street Light System

An Arduino Uno project that demonstrates RFID-based control of a street-light indicator. In the Wokwi simulation, an MFRC522 reader detects a presented RFID card or tag and the Arduino switches on an LED connected to digital pin 7.

> **Simulation:** Replace `https://wokwi.com/projects/483385668593820673` with the share link from your saved Wokwi project.

## Project description

This project demonstrates how an RFID reader can trigger an output using an embedded controller. The Arduino communicates with the MFRC522 reader over SPI. When a card or tag is detected, the sketch turns on the LED to represent a street light and reports the event in the Serial Monitor.

The current starter version responds to **any card or tag detected by the reader**. It does not yet check an authorized UID, automatically turn the light off, or use a light sensor. Those can be added as future improvements.

## Components

- Arduino Uno
- MFRC522 RFID reader
- RFID card or tag (virtual in Wokwi)
- LED
- 220 Ω resistor
- Jumper wires

## Wiring

### MFRC522 to Arduino Uno

| MFRC522 | Arduino Uno |
|---|---|
| SDA / SS | D10 |
| SCK | D13 |
| MOSI | D11 |
| MISO | D12 |
| IRQ | Not connected |
| GND | GND |
| RST | D9 |
| 3.3V | 3.3V |

### LED to Arduino Uno

Connect in series: **D7 → 220 Ω resistor → LED A (anode, +)**. Connect **LED C (cathode, −) → GND**. The resistor can face either direction; the LED polarity matters.

## Software

- Arduino C/C++
- SPI library (included with the Arduino environment)
- MFRC522 library (add `MFRC522` in Wokwi's Library Manager)

## Run the simulation

1. Open the Wokwi project using the link above.
2. Start the simulation with the green **▶** button.
3. In the Serial Monitor, wait for `Scan an RFID card or tag`.
4. Click the MFRC522 reader, choose a card (for example, **Blue Card**), and press **Tap**.
5. The LED on D7 should turn on, and the Serial Monitor should report `RFID tag detected: light ON`.

## How it works

1. The Arduino initializes SPI and the MFRC522 reader.
2. The program waits for a new RFID card or tag.
3. When a tag is detected and read, the Arduino sets D7 HIGH.
4. The LED lights to represent the street light, and a message is printed to the Serial Monitor.

## Future improvements

- Check the card UID against an authorized list.
- Add an LDR so the light only operates when it is dark.
- Add a timer or second scan to switch the light off.
- Expand the prototype to control multiple LEDs as a row of street lights.

## Project type

Educational prototype simulated in Wokwi. The LED represents a street light; this version does not control a mains-powered lamp.
