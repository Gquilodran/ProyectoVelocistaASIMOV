void inicializarMotores(){
pinMode(AIN1, OUTPUT);  
pinMode(AIN2, OUTPUT);  
pinMode(PMWA, OUTPUT);  
pinMode(BIN1, OUTPUT);  
pinMode(BIN2, OUTPUT);  
pinMode(PMWB, OUTPUT);    
}

void MotorIz(int value){
  if(value >= 0){
    digitalWrite(AIN1, HIGH);
    digitalWrite(AIN2, LOW);
  }else{
    digitalWrite(AIN1, LOW);
    digitalWrite(AIN2, HIGH);
    value*=-1;
  }
  analogWrite(PWMA, valvue);
}

void MotorDe(int value){
  if(value >= 0){
    digitalWrite(BIN1, HIGH);
    digitalWrite(BIN2, LOW);
  }else{
    digitalWrite(BIN1, LOW);
    digitalWrite(BIN2, HIGH);
    value*=-1;
  }
  analogWrite(PWMB, valvue);
}

Void Motore(int left, int right){
  MotorIz(left);
  MotorDe(right);
  
}
