#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <Servo.h>
#include <SoftwareSerial.h>

LiquidCrystal_I2C lcd(0x27, 16, 2);
Servo myservo;

// SoftwareSerial: TX = Arduino pin 10, RX = Arduino pin 11
SoftwareSerial NodeMCU_Serial(10, 11);

int IR1 = 2;
int IR2 = 3;
int Slot = 5;
int TotalSlots = 5;
int flag1 = 0, flag2 = 0;
int lastSlot = -1; // To prevent sending same slot repeatedly

void setup() {
  Serial.begin(9600);           // Monitor on PC
  NodeMCU_Serial.begin(9600);   // NodeMCU communication

  lcd.init();
  lcd.backlight();
  pinMode(IR1, INPUT);
  pinMode(IR2, INPUT);
  myservo.attach(4);
  myservo.write(0);

  lcd.setCursor(0,0); 
  lcd.print("SMART PARKING");
  lcd.setCursor(0,1); 
  lcd.print("SYSTEM READY");
  delay(2000);
  lcd.clear();
}

void loop() {
  // Car Enter
  if(digitalRead(IR1) == LOW && flag1 == 0){
    delay(100);
    if(digitalRead(IR1) == LOW){
      flag1 = 1;
      if(Slot > 0){
        myservo.write(90);
        Slot--;
       
        lcd.setCursor(0,0); 
        lcd.print("Car Entering     ");
        lcd.setCursor(0,1); 
        lcd.print("Slots Left: ");
        lcd.print(Slot);
        delay(2000);
        myservo.write(0);
      } else {
        lcd.clear(); 
        lcd.setCursor(0,0); 
        lcd.print("Parking Full!"); 
        delay(2000);
      }
      flag1 = 0;
    }
  }

  // Car Exit
  if(digitalRead(IR2) == LOW && flag2 == 0){
    delay(100);
    if(digitalRead(IR2) == LOW){
      flag2 = 1;
      myservo.write(90);
      if(Slot < TotalSlots) Slot++;
      
      lcd.setCursor(0,0); 
      lcd.print("Car Exiting   ");
      lcd.setCursor(0,1); 
      lcd.print("Slots Left: "); 
      lcd.print(Slot);
      delay(2000);
      myservo.write(0);
      flag2 = 0;
    }
  }

  // Default LCD Display
  
  lcd.setCursor(0,0); 
  lcd.print("WELCOME        ");
  lcd.setCursor(0,1); 
  lcd.print("Slots Left: "); 
  lcd.print(Slot);
  lcd.print("    ");

  // Send slot count only if it changed
  if(Slot != lastSlot){
    NodeMCU_Serial.println(Slot);
    lastSlot = Slot;
  }

  delay(500);
}
