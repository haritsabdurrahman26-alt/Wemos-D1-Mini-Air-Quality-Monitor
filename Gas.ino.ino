#include <Arduino.h>
#include <U8g2lib.h>
#include <Wire.h>

U8G2_SH1106_128X64_NONAME_F_HW_I2C u8g2(U8G2_R0, U8X8_PIN_NONE);

#define MQ135 A0

int airValue;
int quality;

void splashScreen() {

  u8g2.clearBuffer();

  // Logo HS
  u8g2.setFont(u8g2_font_logisoso20_tr);
  u8g2.drawStr(20,30,"HS");

  u8g2.setFont(u8g2_font_6x10_tf);
  u8g2.drawStr(50,30,"Project");

  u8g2.drawStr(20,45,"Air Quality Monitor");

  u8g2.sendBuffer();
  delay(1500);

  // Loading Animation
  for(int i=0;i<=120;i+=4){
    u8g2.clearBuffer();

    u8g2.setFont(u8g2_font_6x10_tf);
    u8g2.drawStr(30,20,"Starting...");

    u8g2.drawFrame(4,40,120,10);
    u8g2.drawBox(6,42,i,6);

    u8g2.sendBuffer();
    delay(30);
  }

  delay(500);
}

void setup() {
  Serial.begin(115200);
  u8g2.begin();

  splashScreen(); // Animasi Pembukaan
}

void loop() {

  airValue = analogRead(MQ135);
  quality = map(airValue, 0, 1023, 0, 100);

  u8g2.clearBuffer();

  // Header
  u8g2.drawBox(0,0,128,14);
  u8g2.setDrawColor(0);
  u8g2.setFont(u8g2_font_6x10_tf);
  u8g2.drawStr(20,10,"AIR QUALITY");
  u8g2.setDrawColor(1);

  // Nilai
  u8g2.setFont(u8g2_font_logisoso20_tr);
  char buffer[10];
  sprintf(buffer,"%d", quality);
  u8g2.drawStr(25,38,buffer);

  u8g2.setFont(u8g2_font_6x12_tf);
  u8g2.drawStr(85,38,"%");

  // Status
  u8g2.setFont(u8g2_font_6x10_tf);

  if (quality < 30) {
    u8g2.drawStr(45,50,"GOOD");
  } 
  else if (quality < 60) {
    u8g2.drawStr(40,50,"NORMAL");
  } 
  else {
    u8g2.drawStr(45,50,"BAD");
  }

  // Progress Bar
  u8g2.drawFrame(5,54,118,8);
  u8g2.drawBox(7,56,quality,4);

  u8g2.sendBuffer();

  delay(500);
}