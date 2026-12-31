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

void backward() {

  digitalWrite(AIN, LOW);
  digitalWrite(BIN, LOW);

  analogWrite(PWMA, 127);
  analogWrite(PWMB, 127);

}

void turnLeft() {

  digitalWrite(AIN, HIGH);
  digitalWrite(BIN, LOW);

  analogWrite(PWMA, 127);
  analogWrite(PWMB, 127);

}

void turnRight() {

  digitalWrite(AIN, LOW);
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
  delay(1000);
  turnRight();
  delay(3000);
  forward();
  delay(1000);
  stop();
}

void loop(){

}