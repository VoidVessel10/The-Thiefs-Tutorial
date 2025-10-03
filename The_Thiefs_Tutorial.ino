int ledPin1 = 7;
int ledPin2 = 5;
int buzzerPin = 6;
int buttonPin = 4;
int potPin = A0;

int potReading;
int buttonState;

int state = 0;

int crackNum1;
int crackNum2;
int crackNum3;

int hit;

void setup() {
  pinMode(ledPin1, OUTPUT);
  pinMode(ledPin2, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  pinMode(potPin, INPUT);
  pinMode(buttonPin, INPUT);
  Serial.begin(9600);

  randomSeed(analogRead(A1));

  crackNum1 = random(1, 1023);
  crackNum2 = random(1, 1023);
  crackNum3 = random(1, 1023);
}
void loop() {
  potReading = analogRead(potPin);
  Serial.println(potReading);

  buttonState = digitalRead(buttonPin);
  Serial.println(buttonState);

  if (state == 0) {
    if (potReading == crackNum1) {
      tone(buzzerPin, 10000);
      delay(100);
      noTone(buzzerPin);
      hit = 1;
    } else {
      noTone(buzzerPin);
      hit = 0;
    }
    if (buttonState == HIGH && hit == 1) {
      state++;
    }
  }
  if (state == 1) {
    digitalWrite(ledPin1, HIGH);
    if (potReading == crackNum2) {
      tone(buzzerPin, 10000);
      delay(100);
      noTone(buzzerPin);
      hit = 1;
    } else {
      noTone(buzzerPin);
      hit = 0;
    }
    if (buttonState == HIGH && hit == 1) {
      state++;
    }
  }
  if (state == 2) {
    digitalWrite(ledPin1, HIGH);
    digitalWrite(ledPin2, HIGH);
    if (potReading == crackNum3) {
      tone(buzzerPin, 10000);
      delay(100);
      noTone(buzzerPin);
      hit = 1;
    } else {
      noTone(buzzerPin);
      hit = 0;
    }
    if (buttonState == HIGH && hit == 1) {
      state++;
    }
  }
  if (state == 3) {
    noTone(buzzerPin);
    digitalWrite(ledPin1, LOW);
    digitalWrite(ledPin2, LOW);
    delay(100);
    digitalWrite(ledPin1, HIGH);
    digitalWrite(ledPin2, HIGH);
    delay(100);
    digitalWrite(ledPin1, LOW);
    digitalWrite(ledPin2, LOW);
    delay(100);
    digitalWrite(ledPin1, HIGH);
    digitalWrite(ledPin2, HIGH);
    delay(100);
    digitalWrite(ledPin1, LOW);
    digitalWrite(ledPin2, LOW);
    delay(100);
    state++;
  }
  if (state == 4) {
    noTone(buzzerPin);
  }
}
