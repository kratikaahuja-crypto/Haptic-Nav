const int trigPin = 9;
const int echoPin = 10;

const int greenLED = 2;
const int yellowLED = 3;
const int redLED = 4;

const int motorPin = 5;
const int buzzerPin = 6;

unsigned long previousMotor = 0;
unsigned long previousBuzzer = 0;

bool motorState = false;
bool buzzerState = false;

float distance = 0;

void setup() {
  Serial.begin(9600);

  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(greenLED, OUTPUT);
  pinMode(yellowLED, OUTPUT);
  pinMode(redLED, OUTPUT);

  pinMode(motorPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);

  Serial.println("HAPTIC NAV SYSTEM STARTED");
}

void loop() {

  // Measure distance
  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);

  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  unsigned long duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    distance = 400;
  } else {
    distance = duration * 0.0343 / 2;
  }

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  unsigned long currentTime = millis();

  int motorInterval = 0;
  int buzzerInterval = 0;

  // SAFE ZONE
  if (distance > 150) {

    digitalWrite(greenLED, HIGH);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, LOW);

    motorInterval = 0;
    buzzerInterval = 0;
  }

  // CAUTION ZONE
  else if (distance > 100) {

    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(redLED, LOW);

    motorInterval = 1000;
    buzzerInterval = 0;
  }

  // WARNING ZONE
  else if (distance > 60) {

    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, HIGH);
    digitalWrite(redLED, LOW);

    motorInterval = 500;
    buzzerInterval = 0;
  }

  // DANGER ZONE
  else if (distance > 30) {

    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, HIGH);

    motorInterval = 200;
    buzzerInterval = 500;
  }

  // CRITICAL ZONE
  else {

    digitalWrite(greenLED, LOW);
    digitalWrite(yellowLED, LOW);
    digitalWrite(redLED, HIGH);

    motorInterval = -1;
    buzzerInterval = -1;
  }

  // Motor control
  if (motorInterval == -1) {
    digitalWrite(motorPin, HIGH);
  }
  else if (motorInterval == 0) {
    digitalWrite(motorPin, LOW);
  }
  else if (currentTime - previousMotor >= motorInterval) {
    previousMotor = currentTime;
    motorState = !motorState;
    digitalWrite(motorPin, motorState);
  }

  // Buzzer control
  if (buzzerInterval == -1) {
    tone(buzzerPin, 1000);
  }
  else if (buzzerInterval == 0) {
    noTone(buzzerPin);
  }
  else if (currentTime - previousBuzzer >= buzzerInterval) {
    previousBuzzer = currentTime;
    buzzerState = !buzzerState;

    if (buzzerState) {
      tone(buzzerPin, 1000);
    } else {
      noTone(buzzerPin);
    }
  }

  delay(50);
} 
