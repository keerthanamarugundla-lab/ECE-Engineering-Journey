# Arduino LCD 16x2 – HI Display

## Aim
To interface a 16×2 LCD with Arduino Uno and display the text "HI".

## Description
This project uses Arduino Uno and a 16×2 LCD display. The Arduino sends commands and characters to the LCD using the LiquidCrystal library. The message "HI" is displayed on the LCD screen.

## Components Required
- Arduino Uno
- 16×2 LCD
- 10kΩ Potentiometer
- Connecting wires
- 220Ω Resistor

## Connections

| LCD Pin | Connection |
|---|---|
| 1 – VSS | GND |
| 2 – VDD | 5V |
| 3 – VO | Potentiometer middle pin |
| 4 – RS | Arduino pin 12 |
| 5 – RW | GND |
| 6 – E | Arduino pin 11 |
| 7–10 – D0–D3 | Not connected |
| 11 – D4 | Arduino pin 5 |
| 12 – D5 | Arduino pin 4 |
| 13 – D6 | Arduino pin 3 |
| 14 – D7 | Arduino pin 2 |
| 15 – LED+ | 5V through 220Ω resistor |
| 16 – LED− | GND |

## Working Principle
Arduino initializes the LCD using the LiquidCrystal library. The cursor is positioned on the display, and the message "HI" is printed.

## Software Used
- Arduino IDE
- Tinkercad Circuits

## Output
The LCD displays:

HI

## Skills Learned
- LCD interfacing
- Arduino programming
- Using LiquidCrystal library
- LCD pin connections
- Circuit simulation
