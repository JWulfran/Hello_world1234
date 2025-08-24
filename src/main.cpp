#include <Arduino.h>
int LED = 22;

void dot(bool isLast = false){
  digitalWrite(LED, HIGH);
  delay(250);
  digitalWrite(LED, LOW);
  delay(isLast ? 750 : 250);
}

void dash(bool isLast = false){
  digitalWrite(LED, HIGH);
  delay(600);
  digitalWrite(LED, LOW);
  delay(isLast ? 750 : 250);
}

void h(){
  dot();
  dot();
  dot();
  dot(true);
}

void e() {
  dot(true);
}

void l(){
  dot();
  dash();
  dot();
  dot(true);
}

void o(){
  dash();
  dash();
  dash(true);
}

void w(){
  dot();
  dash();
  dash();
}

void r(){
  dot();
  dash();
  dot(true);
}

void d(){
  dash();
  dot();
  dot(true);
}

void setup() {
  Serial.begin(115200);
  pinMode(LED, OUTPUT);
}

void loop() {
  h();
  e();
  l();
  l();
  o();
  delay(1000);
  w();
  o();
  r();
  l();
  d();
  Serial.println("Hello World");
}