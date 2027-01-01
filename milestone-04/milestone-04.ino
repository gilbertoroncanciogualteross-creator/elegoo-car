#define STBY 3
#define PWMA 5
#define PWMB 6
#define AIN 7
#define BIN 8
#define TRIG 13
#define ECHO 12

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

float readDistance() {

  digitalWrite(TRIG, LOW);
  delayMicroseconds(5);
  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG, LOW);

  return pulseIn(ECHO, HIGH) / 2.0 * 0.0343;
  
}

void setup() {
  
  pinMode(STBY, OUTPUT);
  pinMode(PWMA, OUTPUT);
  pinMode(PWMB, OUTPUT);
  pinMode(AIN, OUTPUT);
  pinMode(BIN, OUTPUT);

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);

  Serial.begin(9600);
  digitalWrite(STBY, HIGH);
}

void loop(){
  if (readDistance() < 20) {
    stop();
  }
  else {
    forward();
  }
  delay(60)
}
