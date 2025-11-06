int potPin = 34;
int ledVerde = 5;
int ledAmarillo = 18;
int ledRojo = 19;

void setup() {
  pinMode(ledVerde, OUTPUT);
  pinMode(ledAmarillo, OUTPUT);
  pinMode(ledRojo, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  int valor = analogRead(potPin);
  float temp = map(valor, 0, 4095, 0, 50);

  if (temp < 24) {
    digitalWrite(ledVerde, HIGH);
    digitalWrite(ledAmarillo, LOW);
    digitalWrite(ledRojo, LOW);
  } 
  else if (temp >= 24 && temp <= 35) {
    digitalWrite(ledVerde, LOW);
    digitalWrite(ledAmarillo, HIGH);
    digitalWrite(ledRojo, LOW);
  } 
  else {
    digitalWrite(ledVerde, LOW);
    digitalWrite(ledAmarillo, LOW);
    digitalWrite(ledRojo, HIGH);
    delay(300);
    digitalWrite(ledRojo, LOW);
    delay(300);
  }

  Serial.println(temp);
}
