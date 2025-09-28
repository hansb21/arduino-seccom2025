void setup() {
  Serial.begin(115200);  
  pinMode(LED_BUILTIN, OUTPUT);   
}

void loop() {
  digitalWrite(LED_BUILTIN, LOW);
  Serial.println("LOW");
  delay(1000);
  
  digitalWrite(LED_BUILTIN, HIGH);
  Serial.println("HIGH");
  delay(1000);
}

