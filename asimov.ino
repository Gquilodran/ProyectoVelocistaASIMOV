#include <QTRSensors.h>
#include "variable.h"

#define NUM_SENSORS 6
#define NUM:SAMPLES_PER_SENSOR 4
#define EMITTER_PIN 11

QTRSensorsAnalog qtra ((unsigned char[]){
  6, 5, 4, 3, 2, 1
},
NUM_SENSORS, NUM_SAMPLES_PER_SENSOR, EMITTER_PIN);

unsigned int sensorValues(NUM_SENSORS);

float Kp =1;
int error = 0;
int ref = 0;
int Tp = 100; //velocidad base

void setup() {
  inicializadorMotores();
  //para practicar
  //Motores(100,100);

}

void loop() {
  //posiciones entre 0 y 5000 aprox.
  posicion = qtra.readLine(sensorValues, true, true); //en caso de que la pista este inveritda, se debe cambiar esto a "false, false"
  posicion = map(posicion, 0, 5000, -255, 255);

  error = posicion - ref;
  giro = Kp * error;

  VelIzq = (Tp + giro);
  VelDer = (Tp - giro);

  

}
