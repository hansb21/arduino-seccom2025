#define DO  262
#define RE  294
#define MI  330
#define FA  349
#define SOL 392
int buzzerPin = D6; 

void setup() {
  pinMode(buzzerPin, OUTPUT);
}


int melodia[] = {DO, RE, MI, FA, SOL, SOL, SOL};
int duracoes[] = {400, 400, 400, 400, 400, 400, 800};

void loop() {
  
  for(int i = 0; i < 7; i++) {
    tone(buzzerPin, melodia[i]);
    delay(duracoes[i]);
    noTone(buzzerPin);
    delay(50);    }
  
  delay(2000); 
}
