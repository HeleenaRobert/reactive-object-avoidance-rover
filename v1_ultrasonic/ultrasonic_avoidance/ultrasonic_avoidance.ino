#include <AFMotor.h>

// Motor setup using Adafruit Motor Shield
AF_DCMotor leftMotor(1);  // M1
AF_DCMotor rightMotor(2); // M2

// Ultrasonic sensor pins
const int trigPin = 9;
const int echoPin = 10;

// Distance threshold in cm
const int obstacleDistance = 20;

void setup() {
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  leftMotor.setSpeed(200);
  rightMotor.setSpeed(200);
}

void loop() {
  long duration;
  int distance;

  // Trigger ultrasonic pulse
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  // Read echo time
  duration = pulseIn(echoPin, HIGH);
  distance = duration * 0.034 / 2;  // in cm

  Serial.print("Distance: ");
  Serial.println(distance);

  if (distance <= obstacleDistance) {
    // Obstacle too close — avoid
    stopMotors();
    delay(300);

    // Turn decision — simple logic: turn right
    turnRight();
    delay(600);
  } else {
    moveForward();
  }

  delay(100);
}

void moveForward() {
  leftMotor.setSpeed(200);
  rightMotor.setSpeed(200);
  leftMotor.run(FORWARD);
  rightMotor.run(FORWARD);
}

void turnRight() {
  leftMotor.setSpeed(200);
  rightMotor.setSpeed(200);
  leftMotor.run(FORWARD);
  rightMotor.run(BACKWARD);
}

void stopMotors() {
  leftMotor.run(RELEASE);
  rightMotor.run(RELEASE);
}
