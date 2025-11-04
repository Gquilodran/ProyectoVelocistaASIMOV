#include <QTRSensors.h>
#include "variable.h"
//QTRA no modificar
#define NUM_SENSORS 6 //NUMERO DE SENSORES USADOS
#define NUM_SAMPLES_PER_SENSORS 4 //MUESTRAS POR SENSOR (DEJAR EN 4)
#define EMITTER_PIN 11 //PIN QUE CONTROLA EL EMISOR

QTRSensorsAnalog qtra((unsigned char[]) {
  1, 2, 3, 4, 5, 6
},
NUM_SENSORS, NUM_SAMPLES_PER_SENSORS, EMITTER_PIN);
unsigned int sensorValues[NUM_SENSORS]; //variable entera positiva
//variables de control
float Kp = 1.5;
float Ki = 0;
float Kd = 0.5;
/////////////////////
int error = 0;
int ref = 0;
int Tp = 50; //velocidad base
int integral = 0;
int lastError = 0;
int derivada = 0;
//inicialización de variables
int posicion = 0;
int giro = 0;
int VelIzq = 0;
int VelDer = 0;
void setup() {
  // put your setup code here, to run once:
  pinMode(11, OUTPUT);
  digitalWrite(11, LOW);
  Motores(0, 0);
  WaitBoton();
  calibra();
  WaitBoton();
}
void loop() {

    delay(500);
    posicion = qtra.readLine(sensorValues, true, true); //en caso de que la pista este invertida, se debe cambiar esto a "false, false"
    posicion = map(posicion, 0, 5000, -90, 90);
   
    error = posicion - ref;
    integral = integral + error;
  
    
    derivada = error - lastError;
    giro = Kp * error + Ki * integral + Kd * derivada;
    VelIzq = (Tp + giro);
    VelDer = (Tp - giro);
    if(VelIzq>255){
      VelIzq = 250;
    }else if(VelIzq<0){
      VelIzq = 0;
    }
    if(VelDer>255){
      VelDer = 250;
    }else if(VelDer<0){
      VelDer = 0;
    }
    Motores(VelIzq, VelDer);
    lastError = error; //Se guarda el último error
    
}
