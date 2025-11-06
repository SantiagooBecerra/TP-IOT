#define TRIG 5
#define ECHO 18
#define LED_VERDE 33
#define LED_AMARILLO 32
#define LED_ROJO 25

void setup() {
  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(LED_VERDE, OUTPUT);
  pinMode(LED_AMARILLO, OUTPUT);
  pinMode(LED_ROJO, OUTPUT);
  Serial.begin(115200);
}

void loop() {
  long duracion;
  float distancia;

  // Enviar pulso de disparo
  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  // Medir respuesta
  duracion = pulseIn(ECHO, HIGH);
  distancia = duracion * 0.034 / 2;  // cm

  Serial.print("Distancia: ");
  Serial.print(distancia);
  Serial.println(" cm");

  // Control de LEDs
  if (distancia > 200) {
    digitalWrite(LED_VERDE, HIGH);
    digitalWrite(LED_AMARILLO, LOW);
    digitalWrite(LED_ROJO, LOW);
  } 
  else if (distancia >= 100 && distancia <= 200) {
    digitalWrite(LED_VERDE, LOW);
    digitalWrite(LED_AMARILLO, HIGH);
    digitalWrite(LED_ROJO, LOW);
    delay(300);
    digitalWrite(LED_AMARILLO, LOW);
    delay(300);
  } 
  else if (distancia < 100) {
    digitalWrite(LED_VERDE, LOW);
    digitalWrite(LED_AMARILLO, LOW);
    digitalWrite(LED_ROJO, HIGH);
    delay(200);
    digitalWrite(LED_ROJO, LOW);
    delay(200);
  }

  delay(200);
}
