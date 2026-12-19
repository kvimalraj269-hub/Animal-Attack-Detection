const int pirPin = 2;
const int trigPin = 6;
const int echoPin = 7;
const int greenLED = 8;
const int redLED = 9;
const int buzzer = 10;

long duration;
int distance;

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(trigPin, OUTPUT);
  pinMode(echoPin, INPUT);

  pinMode(greenLED, OUTPUT);
  pinMode(redLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);
}

void loop() {
  int motion = digitalRead(pirPin);

  digitalWrite(trigPin, LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin, HIGH);
  delayMicroseconds(10);
  digitalWrite(trigPin, LOW);

  duration = pulseIn(echoPin, HIGH, 30000);

  if (duration == 0) {
    distance = 0;
  } else {
    distance = duration * 0.034 / 2;
  }

  bool animalDetected =
    (motion == HIGH) ||
    (distance > 0 && distance <= 100);

  if (animalDetected) {
    digitalWrite(redLED, HIGH);
    digitalWrite(greenLED, LOW);
    tone(buzzer, 1000);

    Serial.println("ANIMAL DETECTED!");
  } 
  else {
    digitalWrite(redLED, LOW);
    digitalWrite(greenLED, HIGH);
    noTone(buzzer);

    Serial.println("FIELD SAFE");
  }

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.println(" cm");

  delay(500);
}
