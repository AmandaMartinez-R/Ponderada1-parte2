//variáveis e onde os leds estão conectados
int vermelho=12;
int amarelo=10;
int verde=8;
void setup()
{
  pinMode(vermelho, OUTPUT);
  pinMode(amarelo, OUTPUT);
  pinMode(verde, OUTPUT);
  Serial.begin(9600);
}

void loop()
{
  digitalWrite(verde, HIGH);
  	delay(500);
  digitalWrite(verde, LOW);
  	delay(10);
  digitalWrite(amarelo, HIGH);
  	delay(500);
  digitalWrite(amarelo, LOW);
  	delay(10);
  digitalWrite(vermelho, HIGH);
  	delay(500);
  digitalWrite(vermelho, LOW);
  	delay(10);
  
}