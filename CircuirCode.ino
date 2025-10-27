#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C LCD(0x27, 16, 2);
void setup()
{
  LCD.init();
  LCD.backlight();
}

void loop()
{
  ; LCD.clear();
  LCD.setCursor(3,0);
  LCD.print("At sandali");
  delay(1200)
    
  ; LCD.setCursor(6,1);
  LCD.print("lang");
  delay(1800);
  
  ; LCD.clear();
  LCD.setCursor(4,0);
  LCD.print("wag ka");
  delay(600)
  
  ; LCD.setCursor(5,1);
  LCD.print("munang");
  delay(800);
  
  ; LCD.clear();
  LCD.setCursor(6,0);
  LCD.print("mag");
  delay(700)
    
  ; LCD.setCursor(6,6);
  LCD.print("salita");
  delay(900)
    
    ; LCD.clear();
  LCD.setCursor(4,0);
  LCD.print("'di ko");
  delay(400)
    
  ; LCD.setCursor(3,1);
  LCD.print("hahayaan");
  delay(2800);
  
    ; LCD.clear();
  LCD.setCursor(3,0);
  LCD.print("lahat ito");
  delay(1200)
    
    ; LCD.setCursor(2,5);
  LCD.print("ay mawala");
  delay(1800);
  
    ; LCD.clear();
  LCD.setCursor(3,0);
  LCD.print("At sandali");
  delay(600)
    
    ; LCD.setCursor(6,1);
  LCD.print("lang");
  delay(2600);
  
    ; LCD.clear();
  LCD.setCursor(4,0);
  LCD.print("'wag ka");
  delay(800)
  
    ; LCD.setCursor(5,5);
  LCD.print("munang");
  delay(600);
  
    ; LCD.clear();
  LCD.setCursor(6,0);
  LCD.print("mag");
  delay(400)
    
    ; LCD.setCursor(6,5);
  LCD.print("salita");
  delay(900);
  
    ; LCD.clear();
  LCD.setCursor(5,0);
  LCD.print("ba't ko");
  delay(600)
    
    ; LCD.setCursor(4,5);
  LCD.print("hahayaang");
  delay(2500)
    
    ; LCD.clear();
  LCD.setCursor(5,0);
  LCD.print("pati ikaw");
  delay(1200)
    
    ; LCD.setCursor(6,5);
  LCD.print("ay mawal");
  delay(1500)
    
    ; LCD.clear();
  LCD.setCursor(5,0);
  LCD.print("nagtatanong");
  delay(1300)
    
    ; LCD.setCursor(6,5);
  LCD.print("sayo...");
  delay(2600)
    
    ; LCD.clear();
  LCD.setCursor(4,0);
  LCD.print("kung pwede");
  delay(1400)
    
    ; LCD.setCursor(1,5);
  LCD.print("paba TAYO? >_<");
  delay(20000);
; }