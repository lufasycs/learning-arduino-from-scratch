const int pinLED = 13;          // LED integrado en la placa Arduino
const int pinDigital = 7;       // Conectado al pin DO del sensor
const int pinAnalogico = A0;    // Conectado al pin AO del sensor

int digitalVal;
int analogVal;

void setup() {  
  pinMode(pinLED, OUTPUT);       // El LED es una salida
  pinMode(pinDigital, INPUT);    // El pin digital del sensor es entrada
  
  Serial.begin(9600);            // Inicializar el graficador/monitor serie
}

void loop() {
  // 1. Leer el pin digital (DO) para encender o apagar el LED integrado
  digitalVal = digitalRead(pinDigital);

  if (digitalVal == HIGH) {    
    digitalWrite(pinLED, HIGH);
  } else {
    digitalWrite(pinLED, LOW);
  }
