
#define STBY 3
#define PWMA 5
#define PWMB 6
#define AIN 7
#define BIN 8

void setup() {
  
  pinMode(STBY, OUTPUT);
  pinMode(PWMA, OUTPUT);
  pinMode(PWMB, OUTPUT);
  pinMode(AIN, OUTPUT);
  pinMode(BIN, OUTPUT);

  digitalWrite(STBY, HIGH);

// HIGH on AIN/BIN = forward on this car

  digitalWrite(AIN, HIGH);
  digitalWrite(BIN, HIGH);

  analogWrite(PWMA, 127);
  analogWrite(PWMB, 127);

  delay(2500);

  analogWrite(PWMA, 0);
  analogWrite(PWMB, 0);

}

void loop() {
  // put your main code here, to run repeatedly:

}
