# 🔐 Password-Based Door Lock Security System Using Arduino

## 1. Aim
To design a password-based security system using Arduino, a 16×2 LCD, a 4×4 keypad and a servo motor. The door unlocks when the correct password is entered.

## 2. Abstract
This project provides a basic electronic door-lock system. The user enters a password through a keypad. Arduino verifies the password and displays the result on the LCD.

- Correct password → Access Granted → Servo unlocks the door.
- Incorrect password → Access Denied → Door remains locked.
- `*` → Clear entered password.
- `#` → Submit password.

## 3. Components Required
- Arduino UNO
- 16×2 LCD Display
- 4×4 Matrix Keypad
- SG90 Servo Motor
- 10K Potentiometer
- 220Ω Resistor
- Breadboard
- Jumper Wires

## 4. Circuit Connections

### LCD Connections

| LCD Pin | Arduino Pin |
|---|---|
| VSS | GND |
| VDD | 5V |
| V0 | Potentiometer middle pin |
| RS | 12 |
| RW | GND |
| E | 11 |
| D4 | 5 |
| D5 | 4 |
| D6 | 3 |
| D7 | 2 |
| LED+ | 5V through 220Ω |
| LED- | GND |

### Keypad Connections

| Keypad Pin | Arduino Pin |
|---|---|
| R1 | A0 |
| R2 | A1 |
| R3 | A2 |
| R4 | A3 |
| C1 | A4 |
| C2 | A5 |
| C3 | 6 |
| C4 | 7 |

### Servo Motor Connections

| Servo Wire | Arduino Pin |
|---|---|
| Orange (Signal) | 10 |
| Red (VCC) | 5V |
| Brown (GND) | GND |

**Note:** Keypad connector pin order may vary. Check the row and column labels and match them with the code.

## 5. Working Principle
1. Arduino initializes the LCD, keypad and servo motor.
2. Servo starts at 0° (locked position).
3. LCD asks the user to enter a password.
4. The keypad accepts the password.
5. Entered digits appear as `****` on the LCD.
6. When `#` is pressed, Arduino checks the password.
7. If correct, the servo rotates to 90° and unlocks the door.
8. After 3 seconds, the servo returns to 0°.
9. If incorrect, the LCD displays an access-denied message.
10. Pressing `*` clears the entered password.

## 6. Arduino Code

```cpp
#include <Keypad.h>
#include <LiquidCrystal.h>
#include <Servo.h>

// LCD connections
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// Servo configuration
Servo doorServo;
const int servoPin = 10;

// Keypad configuration
const byte ROWS = 4;
const byte COLS = 4;

char keys[ROWS][COLS] = {
  {'1', '2', '3', 'A'},
  {'4', '5', '6', 'B'},
  {'7', '8', '9', 'C'},
  {'*', '0', '#', 'D'}
};

// Keypad connections
byte rowPins[ROWS] = {A0, A1, A2, A3};
byte colPins[COLS] = {A4, A5, 6, 7};

Keypad keypad = Keypad(
  makeKeymap(keys),
  rowPins,
  colPins,
  ROWS,
  COLS
);

// Password settings
String password = "1234";
String enteredPassword = "";

void setup() {
  lcd.begin(16, 2);

  doorServo.attach(servoPin);

  // Initially lock the door
  doorServo.write(0);

  lcd.setCursor(0, 0);
  lcd.print("Security System");

  lcd.setCursor(0, 1);
  lcd.print("Enter Password");

  delay(2000);
  lcd.clear();
}

void loop() {
  lcd.setCursor(0, 0);
  lcd.print("Enter Password");

  char key = keypad.getKey();

  if (key) {

    // Submit password
    if (key == '#') {
      lcd.clear();

      if (enteredPassword == password) {
        lcd.setCursor(0, 0);
        lcd.print("Access Granted");

        lcd.setCursor(0, 1);
        lcd.print("Door Unlocked");

        // Unlock the door
        doorServo.write(90);

        delay(3000);

        // Lock the door again
        doorServo.write(0);

        lcd.clear();
        lcd.print("Door Locked");

        delay(1500);

      } else {
        lcd.setCursor(0, 0);
        lcd.print("Wrong Password");

        lcd.setCursor(0, 1);
        lcd.print("Access Denied");

        delay(2000);
      }

      enteredPassword = "";
      lcd.clear();
    }

    // Clear password
    else if (key == '*') {
      enteredPassword = "";

      lcd.clear();
      lcd.print("Password Cleared");

      delay(1000);
      lcd.clear();
    }

    // Enter password digits
    else if (enteredPassword.length() < 4) {
      enteredPassword += key;

      lcd.setCursor(0, 1);
      lcd.print("                ");
      lcd.setCursor(0, 1);

      for (int i = 0; i < enteredPassword.length(); i++) {
        lcd.print("*");
      }
    }
  }
}
```

## 7. Password Details

| Function | Key / Value |
|---|---|
| Default Password | 1234 |
| Submit Password | # |
| Clear Password | * |
| Locked Position | 0° |
| Unlocked Position | 90° |
| Unlock Duration | 3 seconds |

To change the password, edit:

```cpp
String password = "1234";
```

## 8. Applications
- Home security systems
- Office access-control systems
- Electronic lockers
- Restricted-area entry systems
- Digital door-lock demonstrations

## 9. Advantages
- Password-based access control
- Easy to operate
- Automatic door-lock mechanism
- LCD provides clear status messages
- Low-cost educational project

## 10. Limitations
- Password is stored in the Arduino program.
- No alarm for repeated incorrect attempts.
- System requires electrical power.
- Small SG90 servo is suitable for demonstration, not for securing a real door.

## 11. Output

**System Started**
```text
Security System
Enter Password
```

**Correct Password**
```text
Access Granted
Door Unlocked
```

**Incorrect Password**
```text
Wrong Password
Access Denied
```

**After 3 Seconds**
```text
Door Locked
```

## 12. Skills Learned
- LCD interfacing
- Keypad interfacing
- Servo motor control
- Password verification
- Conditional statements
- Arduino library usage
- Basic security automation

## 13. Software Used
- Arduino IDE
- Wokwi Simulator
- GitHub

## 14. Conclusion
The Password-Based Door Lock Security System demonstrates how Arduino can be used to develop a basic electronic access-control system. It combines a keypad, LCD and servo motor to verify passwords and control a door-lock mechanism.
