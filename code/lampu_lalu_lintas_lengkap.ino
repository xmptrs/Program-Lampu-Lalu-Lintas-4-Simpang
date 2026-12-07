// Definisi Pin Arduino untuk Lampu Lalu Lintas
int merahU  = 13;
int kuningU = 12;
int hijauU  = 11;

int merahT  = 10;
int kuningT = 9;
int hijauT  = 8;

int merahS  = 7;
int kuningS = 6;
int hijauS  = 5;

int merahB  = 4;
int kuningB = 3;
int hijauB  = 2;

void setup() {
  pinMode(merahU, OUTPUT);
  pinMode(kuningU, OUTPUT);
  pinMode(hijauU, OUTPUT);

  pinMode(merahT, OUTPUT);
  pinMode(kuningT, OUTPUT);
  pinMode(hijauT, OUTPUT);

  pinMode(merahS, OUTPUT);
  pinMode(kuningS, OUTPUT);
  pinMode(hijauS, OUTPUT);

  pinMode(merahB, OUTPUT);
  pinMode(kuningB, OUTPUT);
  pinMode(hijauB, OUTPUT);
}

void loop() {
  digitalWrite(hijauU, HIGH);
  digitalWrite(kuningU, LOW);
  digitalWrite(merahU, LOW);

  digitalWrite(merahT, HIGH);
  digitalWrite(kuningT, LOW);
  digitalWrite(hijauT, LOW);

  digitalWrite(merahS, HIGH);
  digitalWrite(kuningS, LOW);
  digitalWrite(hijauS, LOW);

  digitalWrite(merahB, HIGH);
  digitalWrite(kuningB, LOW);
  digitalWrite(hijauB, LOW);
  delay(3000);

  digitalWrite(hijauU, LOW);
  digitalWrite(kuningU, HIGH);
  digitalWrite(merahU, LOW);

  digitalWrite(merahT, HIGH);
  digitalWrite(kuningT, LOW);
  digitalWrite(hijauT, LOW);

  digitalWrite(merahS, HIGH);
  digitalWrite(kuningS, LOW);
  digitalWrite(hijauS, LOW);

  digitalWrite(merahB, HIGH);
  digitalWrite(kuningB, LOW);
  digitalWrite(hijauB, LOW);
  delay(2000);

  digitalWrite(merahU, HIGH);
  digitalWrite(kuningU, LOW);
  digitalWrite(hijauU, LOW);

  digitalWrite(hijauT, HIGH);
  digitalWrite(kuningT, LOW);
  digitalWrite(merahT, LOW);

  digitalWrite(merahS, HIGH);
  digitalWrite(kuningS, LOW);
  digitalWrite(hijauS, LOW);

  digitalWrite(merahB, HIGH);
  digitalWrite(kuningB, LOW);
  digitalWrite(hijauB, LOW);
  delay(3000);

  digitalWrite(merahU, HIGH);
  digitalWrite(kuningU, LOW);
  digitalWrite(hijauU, LOW);

  digitalWrite(hijauT, LOW);
  digitalWrite(kuningT, HIGH);
  digitalWrite(merahT, LOW);

  digitalWrite(merahS, HIGH);
  digitalWrite(kuningS, LOW);
  digitalWrite(hijauS, LOW);

  digitalWrite(merahB, HIGH);
  digitalWrite(kuningB, LOW);
  digitalWrite(hijauB, LOW);
  delay(2000);

  digitalWrite(merahU, HIGH);
  digitalWrite(kuningU, LOW);
  digitalWrite(hijauU, LOW);

  digitalWrite(merahT, HIGH);
  digitalWrite(kuningT, LOW);
  digitalWrite(hijauT, LOW);

  digitalWrite(hijauS, HIGH);
  digitalWrite(kuningS, LOW);
  digitalWrite(merahS, LOW);

  digitalWrite(merahB, HIGH);
  digitalWrite(kuningB, LOW);
  digitalWrite(hijauB, LOW);
  delay(3000);

  digitalWrite(merahU, HIGH);
  digitalWrite(kuningU, LOW);
  digitalWrite(hijauU, LOW);

  digitalWrite(merahT, HIGH);
  digitalWrite(kuningT, LOW);
  digitalWrite(hijauT, LOW);

  digitalWrite(hijauS, LOW);
  digitalWrite(kuningS, HIGH);
  digitalWrite(merahS, LOW);

  digitalWrite(merahB, HIGH);
  digitalWrite(kuningB, LOW);
  digitalWrite(hijauB, LOW);
  delay(2000);

  digitalWrite(merahU, HIGH);
  digitalWrite(kuningU, LOW);
  digitalWrite(hijauU, LOW);

  digitalWrite(merahT, HIGH);
  digitalWrite(kuningT, LOW);
  digitalWrite(hijauT, LOW);

  digitalWrite(merahS, HIGH);
  digitalWrite(kuningS, LOW);
  digitalWrite(hijauS, LOW);

  digitalWrite(hijauB, HIGH);
  digitalWrite(kuningB, LOW);
  digitalWrite(merahB, LOW);
  delay(3000);

  digitalWrite(merahU, HIGH);
  digitalWrite(kuningU, LOW);
  digitalWrite(hijauU, LOW);

  digitalWrite(merahT, HIGH);
  digitalWrite(kuningT, LOW);
  digitalWrite(hijauT, LOW);

  digitalWrite(merahS, HIGH);
  digitalWrite(kuningS, LOW);
  digitalWrite(hijauS, LOW);

  digitalWrite(hijauB, LOW);
  digitalWrite(kuningB, HIGH);
  digitalWrite(merahB, LOW);
  delay(2000);
}
