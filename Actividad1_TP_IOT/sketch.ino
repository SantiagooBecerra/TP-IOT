int potPin = 34;   // Pin del potenciómetro (entrada analógica)
int ledPin = 25;    // LED (salida digital)

void setup() {
  pinMode(ledPin, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  int valor = analogRead(potPin);              // Lectura (0–4095)
  float temperatura = map(valor, 0, 4095, 0, 50); // Simula 0–50°C
  
  if (temperatura > 24) {
    digitalWrite(ledPin, HIGH);  // Aire encendido
  } else {
    digitalWrite(ledPin, LOW);   // Aire apagado
  }

  Serial.println(temperatura);
  delay(500);
}
