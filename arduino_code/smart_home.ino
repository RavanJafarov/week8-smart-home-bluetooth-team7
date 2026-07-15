#include <SoftwareSerial.h>
SoftwareSerial mySerial(0, 1);

#define Lamp1 2
#define Lamp2 3
#define Lamp3 4
#define Lamp4 5
#define Lamp5 6
#define Lamp6 7
#define Lamp7 8
#define Lamp8 9

void setup() {
  pinMode(Lamp1, OUTPUT);
  pinMode(Lamp2, OUTPUT);
  pinMode(Lamp3, OUTPUT);
  pinMode(Lamp4, OUTPUT);
  pinMode(Lamp5, OUTPUT);
  pinMode(Lamp6, OUTPUT);
  pinMode(Lamp7, OUTPUT);
  pinMode(Lamp8, OUTPUT);

  mySerial.begin(9600);
  Serial.begin(9600);
}

char val;

void loop() {
  if (mySerial.available() > 0) {
    val = mySerial.read();
    Serial.println(val);
  }

  // Lamp ON
  if (val == '1') { digitalWrite(Lamp1, HIGH); }
  else if (val == '2') { digitalWrite(Lamp2, HIGH); }
  else if (val == '3') { digitalWrite(Lamp3, HIGH); }
  else if (val == '4') { digitalWrite(Lamp4, HIGH); }
  else if (val == '5') { digitalWrite(Lamp5, HIGH); }
  else if (val == '6') { digitalWrite(Lamp6, HIGH); }
  else if (val == '7') { digitalWrite(Lamp7, HIGH); }
  else if (val == '8') { digitalWrite(Lamp8, HIGH); }
  else if (val == '9') {
    digitalWrite(Lamp1, HIGH);
    digitalWrite(Lamp2, HIGH);
    digitalWrite(Lamp3, HIGH);
    digitalWrite(Lamp4, HIGH);
    digitalWrite(Lamp5, HIGH);
    digitalWrite(Lamp6, HIGH);
    digitalWrite(Lamp7, HIGH);
    digitalWrite(Lamp8, HIGH);
  }

  // Lamp OFF
  else if (val == 'A') { digitalWrite(Lamp1, LOW); }
  else if (val == 'B') { digitalWrite(Lamp2, LOW); }
  else if (val == 'C') { digitalWrite(Lamp3, LOW); }
  else if (val == 'D') { digitalWrite(Lamp4, LOW); }
  else if (val == 'E') { digitalWrite(Lamp5, LOW); }
  else if (val == 'F') { digitalWrite(Lamp6, LOW); }
  else if (val == 'G') { digitalWrite(Lamp7, LOW); }
  else if (val == 'H') { digitalWrite(Lamp8, LOW); }
  else if (val == 'I') {
    digitalWrite(Lamp1, LOW);
    digitalWrite(Lamp2, LOW);
    digitalWrite(Lamp3, LOW);
    digitalWrite(Lamp4, LOW);
    digitalWrite(Lamp5, LOW);
    digitalWrite(Lamp6, LOW);
    digitalWrite(Lamp7, LOW);
    digitalWrite(Lamp8, LOW);
  }
}
