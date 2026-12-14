// Educational reference firmware. Not validated for medication use.
#include <Keypad.h>
#include <Servo.h>
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
char keys[4][4]={{'1','2','3','A'},{'4','5','6','B'},{'7','8','9','C'},{'*','0','#','D'}};
byte rows[]={2,3,4,5}, cols[]={6,7,8,9};
Keypad keypad=Keypad(makeKeymap(keys),rows,cols,4,4);
LiquidCrystal_I2C lcd(0x27,16,2);
Servo gates[3];
const int closedAngle=0, openAngle=60;
const unsigned long interval=800;
int selected=-1; bool moving=false; unsigned long started=0;
void prompt(){lcd.clear();lcd.print("Select bin 1-3");}
void setup(){lcd.init();lcd.backlight();for(int i=0;i<3;i++){gates[i].write(closedAngle);gates[i].attach(10+i);}prompt();}
void loop(){
 char k=keypad.getKey();
 if(moving){if(millis()-started>=interval){gates[selected].write(closedAngle);moving=false;selected=-1;lcd.clear();lcd.print("Cycle complete");lcd.setCursor(0,1);lcd.print("Select bin 1-3");}return;}
 if(k>='1'&&k<='3'){selected=k-'1';lcd.clear();lcd.print("Bin ");lcd.print(selected+1);lcd.setCursor(0,1);lcd.print("# OK  * Cancel");}
 else if(k=='*'){selected=-1;prompt();}
 else if(k=='#'&&selected>=0){gates[selected].write(openAngle);started=millis();moving=true;lcd.clear();lcd.print("Gate cycle");}
}
