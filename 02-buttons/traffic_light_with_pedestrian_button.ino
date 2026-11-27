int rojoPeatones =12;
int verdePeatones =11;
int rojoAutos =10;
int amarilloAutos =9;
int verdeAutos =8;

const int buttonPin= 7;
int buttonState =0;
enum Estado {NORMAL, AMARILLO, PEATON};
Estado estadoActual = NORMAL;

unsigned long tiempoCambio = 0;

const unsigned long tiempoAmarillo = 2000;
const unsigned long tiempoPeaton = 5000;

void setup() {
  // put your setup code here, to run once:
pinMode(rojoPeatones, OUTPUT);
pinMode(verdePeatones, OUTPUT);
pinMode(rojoAutos, OUTPUT);
pinMode(amarilloAutos, OUTPUT);
pinMode(verdeAutos, OUTPUT);
pinMode(buttonPin, INPUT_PULLUP);

digitalWrite(verdeAutos, HIGH);
digitalWrite(amarilloAutos, LOW);
digitalWrite(rojoAutos, LOW);

digitalWrite(rojoPeatones, HIGH);
digitalWrite(verdePeatones, LOW);

}

void loop() {
  // put your main code here, to run repeatedly:

if (estadoActual == NORMAL) {

  digitalWrite(verdeAutos, HIGH);
  digitalWrite(rojoPeatones, HIGH);

  digitalWrite(amarilloAutos, LOW);
  digitalWrite(rojoAutos, LOW);
  digitalWrite(verdePeatones, LOW);

  if (digitalRead(buttonPin) == LOW) {
    estadoActual = AMARILLO;
    tiempoCambio = millis();
  }
}

if (estadoActual == AMARILLO) {

  digitalWrite(verdeAutos, LOW);
  digitalWrite(amarilloAutos, HIGH);
  digitalWrite(rojoAutos, LOW);

  digitalWrite(rojoPeatones, HIGH);
  digitalWrite(verdePeatones, LOW);

  if (millis() - tiempoCambio >= 2000) {
    estadoActual = PEATON;
    tiempoCambio = millis();
  }
}
if (estadoActual == PEATON) {

  digitalWrite(verdeAutos, LOW);
  digitalWrite(amarilloAutos, LOW);
  digitalWrite(rojoAutos, HIGH);

  digitalWrite(rojoPeatones, LOW);
  digitalWrite(verdePeatones, HIGH);

  if (millis() - tiempoCambio >= 5000) {
    estadoActual = NORMAL;
  }
}

}
