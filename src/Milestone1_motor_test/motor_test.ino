// L298N Dual Module Test
// Right side motors
#define  ENB 10
#define  IN4 13
#define  IN3 12

// Left side motors
#define  IN2 7
#define  IN1 8
#define  ENA 11

#define SPEED 125

// ==== Setup ====
void setup() {
    // Motor control pins
    pinMode(ENA, OUTPUT);
    pinMode(IN1, OUTPUT);
    pinMode(IN2, OUTPUT);
    pinMode(ENB, OUTPUT);
    pinMode(IN3, OUTPUT);
    pinMode(IN4, OUTPUT);

    // Start Serial Monitor for debugging
    Serial.begin(9600);
    Serial.println("RC Car Motor Test Starting...");
}

// ==== Movement Functions ====

void moveForward(int speedVal) {
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
    analogWrite(ENA, speedVal);
    analogWrite(ENB, speedVal);
    Serial.println("Forward");
}

void moveBackward(int speedVal) {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, HIGH);
    analogWrite(ENA, speedVal);
    analogWrite(ENB, speedVal);
    Serial.println("Backward");
}

void turnLeft(int speedVal) {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, HIGH);
    digitalWrite(IN3, HIGH);
    digitalWrite(IN4, LOW);
    analogWrite(ENA, speedVal);
    analogWrite(ENB, speedVal);
    Serial.println("Left");
}

void turnRight(int speedVal) {
    digitalWrite(IN1, HIGH);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, HIGH);
    analogWrite(ENA, speedVal);
    analogWrite(ENB, speedVal);
    Serial.println("Right");
}

void stopMotors() {
    digitalWrite(IN1, LOW);
    digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW);
    digitalWrite(IN4, LOW);
    Serial.println("Stop");
}

// ==== Main Loop ====
void loop() {
    moveForward(SPEED);
    delay(2000);
    stopMotors();
    delay(1000);

    moveBackward(SPEED);
    delay(2000);
    stopMotors();
    delay(1000);

    turnLeft(SPEED);
    delay(1500);
    stopMotors();
    delay(1000);

    turnRight(SPEED);
    delay(1500);
    stopMotors();
    delay(2000);
}