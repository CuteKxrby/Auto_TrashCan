#include <Servo.h>
#include <NewPing.h>

#define TRIGGER_PIN A0   
#define ECHO_PIN A1    
#define MAX_DISTANCE 20  
#define SERVO_PIN A4     
#define OPEN_ANGLE 130  
#define CLOSE_ANGLE 0    
#define OPEN_DELAY 3000  //millisec
#define CLOSE_DELAY 2000  //millisec

NewPing sonar(TRIGGER_PIN, ECHO_PIN, MAX_DISTANCE);
Servo myservo;

void setup() {
  Serial.begin(9600);
  myservo.attach(SERVO_PIN); 
  myservo.write(CLOSE_ANGLE); 
}

void loop() {
  int distance = sonar.ping_cm(); 
  Serial.println(distance);

  if (distance > 0 && distance <= 15) {
    myservo.write(OPEN_ANGLE); 
    delay(OPEN_DELAY); 
  } else {
    myservo.write(CLOSE_ANGLE); 
    delay(CLOSE_DELAY); 
  }
}