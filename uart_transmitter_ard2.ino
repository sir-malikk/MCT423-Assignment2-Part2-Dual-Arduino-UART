// MCT 423 - Assignment 2 (Part 2): UART Transmitter Node (ARD2)
// Author: Abdulhaleem Muawiya (U23MTE1009)

void setup() {
  Serial.begin(9600);

  pinMode(6, INPUT_PULLUP);
  pinMode(7, INPUT_PULLUP);
  pinMode(8, INPUT_PULLUP);
  pinMode(9, INPUT_PULLUP);
}

void loop() {
  int btnM = digitalRead(6);
  int btnL = digitalRead(7);
  int btnR = digitalRead(8);
  int btnS = digitalRead(9);

  if (btnM == LOW) {
    Serial.write('M');
  }
  else if (btnL == LOW) {
    Serial.write('L');
  }
  else if (btnR == LOW) {
    Serial.write('R');
  }
  else {
    Serial.write('S');
  }
  delay(20);
}
