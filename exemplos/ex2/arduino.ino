int buzzerPin = 5; 

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  for(int i = 100; i < 1000; i += 50) {
    tone(buzzerPin, i);
    delay(100);
  }
  
  noTone(buzzerPin);  
  delay(500);
  
  for(int i = 1000; i > 100; i -= 50) {
    tone(buzzerPin, i);
    delay(100);
  }
  
  noTone(buzzerPin);
  delay(1000);
}
