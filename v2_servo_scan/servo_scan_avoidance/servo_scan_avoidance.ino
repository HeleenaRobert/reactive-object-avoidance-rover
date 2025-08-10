#include <AFMotor.h>
#include <Servo.h>

// Motors (L293D shield)
AF_DCMotor leftMotor(1);  // Left
AF_DCMotor rightMotor(2); // Right

// Ultrasonic Sensor
const int trigPin = 9;
const int echoPin = 10;

// Servo
Servo scanServo;
const int servoPin = 6;

// LED
const int ledPin = 13;

// Obstacle threshold
const int obstacleDistance = 20;

void setup() {
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);
  pinMode(ledPin, OUTPUT);

  leftMotor.setSpeed(200);
  rightMotor.setSpeed(200);

  scanServo.attach(servoPin);
  scanServo.write(90); // center
}

void loop() {
  int centerDist = getDistanceAtAngle(90);
  Serial.print("Center Distance: ");
  Serial.println(centerDist);

  if (centerDist <= obstacleDistance) {
    digitalWrite(ledPin, HIGH); // Obstacle alert
    stopMotors();

    // Scan left and right
    int leftDist = getDistanceAtAngle(150);
    delay(300);
    int rightDist = getDistanceAtAngle(30);
    delay(300);

    // Decide direction
    if (leftDist > rightDist) {
      turnLeft();
    } else {
      turnRight();
    }

    delay(600);
    scanServo.write(90); // Reset to center
  } else {
    digitalWrite(ledPin, LOW); // No obstacle
    moveForward();
  }

  delay(150);
}

// ------------- Actions ----------------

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

void turnLeft() {
  leftMotor.setSpeed(200);
  rightMotor.setSpeed(200);
  leftMotor.run(BACKWARD);
  rightMotor.run(FORWARD);
}

void stopMotors() {
  leftMotor.run(RELEASE);
  rightMotor.run(RELEASE);
}

// ------------- Distance Scanning ----------------

int getDistanceAtAngle(int angle) {
  scanServo.write(angle);
  delay(400); // Allow servo to reach position

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  long duration = pulseIn(echoPin, HIGH);
  int distance = duration * 0.034 / 2;

  return distance;
}
