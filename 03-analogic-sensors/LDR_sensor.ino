int ldrPin = A0;  // Pin analógico donde está conectado el LDR
int valorLDR = 0; // Variable para almacenar la lectura
int ledrojo=8;

void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
pinMode(ledrojo, OUTPUT);

digitalWrite(ledrojo, HIGH);
}

void loop() {
  // put your main code here, to run repeated
    valorLDR = analogRead(ldrPin); // Leer el valor del pin A0
  Serial.print("Lectura de luz: ");
  Serial.println(valorLDR);      // Mostrar en el Monitor Serie
  if (valorLDR <=100) {
  digitalWrite(ledrojo, LOW);
  }else{
    digitalWrite(ledrojo, HIGH);}
}
