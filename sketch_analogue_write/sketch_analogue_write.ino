#define LED_PIN 11
void setup() {
  int x = 0;
  pinMode(LED_PIN, OUTPUT);
  analogWrite(LED_PIN,x);
}

void loop() {

for(int i{0};i<255;i++){
  analogWrite(LED_PIN,i);
  delay(5);
}
for(int i{255};i>=0;i--){
  analogWrite(LED_PIN,i);
    delay(5);

}

}
