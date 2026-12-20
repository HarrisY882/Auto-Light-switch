
#include <Arduino.h>
#include <Wire.h>
#include <Adafruit_Sensor.h>
#include <Adafruit_TSL2591.h>
#include <Adafruit_NeoPixel.h>
#define PININ 10
#define NumLEDS 8
Adafruit_NeoPixel pixels(NumLEDS, PININ, NEO_GRB + NEO_KHZ800);
int red = 128;
int blue = 0;
int green = 0;
Adafruit_TSL2591 tsl = Adafruit_TSL2591(2591);

void setup() {
  pinMode(10, OUTPUT);
  pixels.clear();
  pixels.begin();
  Serial.begin(9600);


  if (!tsl.begin()) {
    Serial.println("No TSL2591 sensor found. Check wiring.");
    while (1);
  }

  tsl.setGain(TSL2591_GAIN_MED);
  tsl.setTiming(TSL2591_INTEGRATIONTIME_300MS);
}

void loop() {
  pixels.clear();
  pixels.fill(pixels.Color(red, green, blue));

  uint32_t lum = tsl.getFullLuminosity(); 
  uint16_t ir = lum >> 16;
  uint16_t full = lum & 0xFFFF;
  float lux = tsl.calculateLux(full, ir);

  Serial.print("Lux: ");
  Serial.println(lux);
  
      int light = 255 -  (lux / 0.62375); // Scale lux to PWM range (0-255)
        pixels.setBrightness(light);
  delay(1000);
  if (light> 0){
 
    //currenlty the wrong way round as itr dims as light dims, needs to be inversely proportional to the lux value
    
    Serial.print("PWM Value: ");
    Serial.println(light);

  }
  else if (light <0){
    pixels.fill(pixels.Color(128, 255, 7));
    Serial.println("PWM VALUE : 0");
    delay(3000);
  }
 
  
}
