# Arduino LCD Display Counter (16×2 LCD)

## Aim
To design an Arduino-based digital counter that displays numbers from 0 to 99 on a 16×2 LCD and automatically increments every second.

## Components Required
- Arduino Uno
- 16×2 LCD display
- 10k potentiometer
- 220Ω resistor (LCD backlight, if required)
- Breadboard
- Jumper wires

## Circuit Connections

| LCD Pin | Pin Name | Arduino Connection |
|---|---|---|
| 1 | VSS | GND |
| 2 | VDD | 5V |
| 3 | V0 | Potentiometer middle pin |
| 4 | RS | 12 |
| 5 | RW | GND |
| 6 | E | 11 |
| 7 | D0 | Not connected |
| 8 | D1 | Not connected |
| 9 | D2 | Not connected |
| 10 | D3 | Not connected |
| 11 | D4 | 5 |
| 12 | D5 | 4 |
| 13 | D6 | 3 |
| 14 | D7 | 2 |
| 15 | LED+ | 5V through resistor |
| 16 | LED− | GND |

### Potentiometer Connections
- One side → 5V
- Other side → GND
- Middle pin → LCD V0 (Pin 3)

## Arduino Code

```cpp
#include <LiquidCrystal.h>

// LCD pins: RS, E, D4, D5, D6, D7
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

int count = 0;

void setup()
{
  lcd.begin(16, 2);

  lcd.setCursor(0, 0);
  lcd.print("Display Counter");

  lcd.setCursor(0, 1);
  lcd.print("Count: ");
}

void loop()
{
  lcd.setCursor(7, 1);
  lcd.print(count);

  delay(1000);

  count++;

  if (count > 99)
  {
    count = 0;
  }

  lcd.setCursor(7, 1);
  lcd.print("  ");
}
```

## Working Principle
1. Arduino initializes the 16×2 LCD.
2. The title "Display Counter" appears on the first row.
3. The counter starts from 0 on the second row.
4. The count increases by one every second.
5. When the count reaches 100, it resets to 0.
6. The LCD continuously displays the updated count.

## Output

```text
Display Counter
Count: 0
```

The display changes to 1, 2, 3, 4, and continues until 99 before resetting to 0.

## Applications
- Digital counting systems
- People counters
- Object counting systems
- Scoreboards
- Industrial production counters
- Timer-based systems

## Skills Learned
- Arduino LCD interfacing
- LiquidCrystal library
- Variables and increment operators
- Conditional statements
- Delay function
- LCD cursor positioning
- Digital display programming

## Software Used
- Arduino IDE
- Tinkercad Circuits
