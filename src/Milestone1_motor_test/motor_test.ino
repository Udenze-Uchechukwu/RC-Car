// L298N Dual Module Test
// Right side motors
#define  ENB 10
#define  IN4 13
#define  IN3 12

// Left side motors
#define  IN2 7
#define  IN1 8
#define  ENA 11

void setup() {
    pinMode(ENA, OUTPUT);
    pinMode(IN1, OUTPUT);
    pinMode(IN2, OUTPUT);

    pinMode(ENB, OUTPUT);
    pinMode(IN3, OUTPUT);
    pinMode(IN4, OUTPUT);

    Serial.begin(9600);
}

void loop() {
    Serial.println("FORWARD");
    digitalWrite(IN1, LOW); digitalWrite(IN2, HIGH);
    digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH);
    analogWrite(ENA, 255);
    analogWrite(ENB, 255);
    delay(1500);

    Serial.println("BACKWARD");
    digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
    digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
    delay(1500);

    Serial.println("LEFT");
    digitalWrite(IN1, HIGH); digitalWrite(IN2, LOW);
    digitalWrite(IN3, LOW); digitalWrite(IN4, HIGH);
    delay(1500);

    Serial.println("RIGHT");
    digitalWrite(IN1, LOW); digitalWrite(IN2, HIGH);
    digitalWrite(IN3, HIGH); digitalWrite(IN4, LOW);
    delay(1500);

    Serial.println("STOP");
    analogWrite(ENA, 0);
    analogWrite(ENB, 0);
    delay(3000);
}