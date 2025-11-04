
int v_s_min[6] = { 1023, 1023, 1023, 1023, 1023, 1023 };
int v_s_max[6] = { 0, 0, 0, 0, 0, 0 };
volatile int s_p[6];
boolean online;

void inicializarMotores() {
  /*
     Definimos si el pin de los motores son entradas o salida
     Otra forma de decirlo es preguntando si un motor, es un sensor o actuador
     En este caso, como es un motor, este solo recibe información desde el arduino, por lo que será una salida
  */
  pinMode(AIN1, OUTPUT);
  pinMode(AIN2, OUTPUT);
  pinMode(PWMA, OUTPUT);
  pinMode(B1N1, OUTPUT);
  pinMode(B1N2, OUTPUT);
  pinMode(PWMB, OUTPUT);
}

void calibra(){
  digitalWrite(EMITTER_PIN, HIGH);
  int v_s[6];
    for (int j = 0; j < 100; j++) {
    qtra.calibrate();
    delay(30);
    }
  digitalWrite(EMITTER_PIN, LOW);
}

void MotorIz(int value) {
  if (value >= 0) {
    //si el valor es positivo vamos hacia adelante
    digitalWrite(AIN1, LOW);
    digitalWrite(AIN2, HIGH);
  } else {
    //si el valor es negativo vamos hacia atrás
    digitalWrite(AIN1, HIGH);
    digitalWrite(AIN2, LOW);
    value *= -1;
  }
  //Setea Velocidad
  analogWrite(PWMA, value);
}
void MotorDe(int value) {
  if (value >= 0) {
    //si el valor es positivo vamos hacia adelante
    digitalWrite(B1N1,  HIGH);
    digitalWrite(B1N2, LOW);
  } else {
    //si el valor es negativo vamos hacia atrás
    digitalWrite(B1N1, LOW);
    digitalWrite(B1N2, HIGH);
    value *= -1;
  }
  //Setea Velocidad
  analogWrite(PWMB, value);
}
void Motores(int left, int right) {
  MotorIz(left); //left = velocidad del motor izq
  MotorDe(right); //right = velocidad del motor velocidad
}
