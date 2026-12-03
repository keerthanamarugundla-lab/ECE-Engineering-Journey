
#include <Keypad.h>
#include <LiquidCrystal.h>
#include <Servo.h>

// LCD connections
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

// Servo motor configuration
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

// Keypad pin connections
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

  // Connect servo to Arduino pin 10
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

    // Submit password using #
    if (key == '#') {

      lcd.clear();

      if (enteredPassword == password) {

        lcd.setCursor(0, 0);
        lcd.print("Access Granted");

        lcd.setCursor(0, 1);
        lcd.print("Door Unlocked");

        // Unlock door
        doorServo.write(90);

        delay(3000);

        // Lock door again
        doorServo.write(0);

        lcd.clear();
        lcd.print("Door Locked");

        delay(1500);

      } 
      else {

        lcd.setCursor(0, 0);
        lcd.print("Wrong Password");

        lcd.setCursor(0, 1);
        lcd.print("Access Denied");

        delay(2000);
      }

      enteredPassword = "";
      lcd.clear();
    }

    // Clear entered password using *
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
