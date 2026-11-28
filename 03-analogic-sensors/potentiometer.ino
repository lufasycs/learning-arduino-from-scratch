int ledRojo = 8;
long valor;
void setup() {
  // put your setup code here, to run once:
Serial.begin(9600);
Serial.println("Inicio de sketch - valores del potenciometro");
pinMode(ledRojo, OUTPUT);
}

void loop() {
  // put your main code here, to run repeatedly:
valor = analogRead(A0);
Serial.print("el valor es =");
Serial.println(valor);

if (valor >=0 && valor <=551) {
  digitalWrite(ledRojo, HIGH);
}else{
  digitalWrite(ledRojo, LOW);}
}
