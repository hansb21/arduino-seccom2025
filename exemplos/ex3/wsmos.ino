int ldrPin = A0;
int ledPin = LED_BUILTIN;  
int threshold = 500;  // Limiar de escuridão

void setup() {
  Serial.begin(9600);
  pinMode(ledPin, OUTPUT);
  pinMode(ldrPin, INPUT);
}

void loop() {
  int ldrValue = analogRead(ldrPin);
  
  Serial.print("Luminosidade: ");
  Serial.println(ldrValue);
  
  if(ldrValue < threshold) {
    digitalWrite(ledPin, LOW);   
    Serial.println("LED ligado - Ambiente escuro");
  } else {
    digitalWrite(ledPin, HIGH); 
    Serial.println("LED desligado - Ambiente claro");
  }
  
  delay(500);
}
