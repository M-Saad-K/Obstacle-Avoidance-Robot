#include <NewPing.h>
#include <Servo.h>

#define trig 5
#define echo 6
#define dist 400
#define limitDist 4

int currDist = 0;
int leftDist = 0;
int rightDist = 0;

const int simple_motorPin = 11; 

NewPing sonar(trig, echo, dist);
Servo rotatingSensor;

void back();
void left();
void right();

void setup() {

  rotatingSensor.attach(3);
  pinMode(simple_motorPin, OUTPUT);
  Serial.begin(9600);
}

void loop() {
  
  delay(50);
  rotatingSensor.write(45);
  currDist = sonar.ping_cm();
  analogWrite(simple_motorPin, 128);
  
  Serial.print("Ping: ");
  Serial.println(currDist);

  if (currDist <= limitDist && currDist != 0){

    back();
    Serial.println("Back");
    delay(500);
    
    // servo left
    rotatingSensor.write(90);
    leftDist = sonar.ping_cm();
    Serial.println("Left Look");
    delay(500);
    // servo right
    rotatingSensor.write(0);  
    rightDist = sonar.ping_cm();
    Serial.println("Right Look");
    delay(500);

    if (leftDist > rightDist){
      left();
      Serial.println("Go Left");
      delay(3);  
    } else if (leftDist < rightDist){
      
      right();  
      Serial.println("Go right");
      delay(3);
    }

    
    
  }
  
}

void back(){
  return;
}

void left() {
  return;
}

void right() {
  return;
}
