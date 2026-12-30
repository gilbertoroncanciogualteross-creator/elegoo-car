#define STBY 3
#define PWMA 5
#define PWMB 6
#define AIN 7
#define BIN 8

void forward() {

  digitalWrite(AIN, HIGH);
  digitalWrite(BIN, HIGH);

  analogWrite(PWMA, 127);
  analogWrite(PWMB, 127);

}

void stop() {

  analogWrite(PWMA, 0);
  analogWrite(PWMB, 0);

}

void setup() {
  
  pinMode(STBY, OUTPUT);
  pinMode(PWMA, OUTPUT);
  pinMode(PWMB, OUTPUT);
  pinMode(AIN, OUTPUT);
  pinMode(BIN, OUTPUT);

  digitalWrite(STBY, HIGH);

  forward();
  delay(2000);
  stop();
}

void loop(){

}