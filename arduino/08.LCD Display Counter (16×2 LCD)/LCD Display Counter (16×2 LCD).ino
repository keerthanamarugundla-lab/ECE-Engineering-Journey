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
  lcd.print("Count: 0");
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
}
