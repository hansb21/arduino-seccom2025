int potPin = A0;
int ledPin = D5;

void setup() {
  Serial.begin(115200);
  pinMode(ledPin, OUTPUT);
  
void loop() {
  int potValue = analogRead(potPin);        // 0-1023
  int brightness = map(potValue, 0, 1023, 0, 255);  // 0-255   
  analogWrite(ledPin, brightness);  // Controla intensidade
 
  int percentage = map(potValue, 0, 1023, 0, 100);
  
  Serial.print("Intensidade: ");
  Serial.print(percentage);
  Serial.println("%");
  
  delay(50);  
}

