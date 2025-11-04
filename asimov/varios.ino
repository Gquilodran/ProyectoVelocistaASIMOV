
void WaitBoton() {
  // Entra en un bucle infinito de espera hasta que se presione el botón
  while (!digitalRead(BUTTON_PIN)); // No hace nada dentro del bucle, solo espera
  beep(); // Se llama a la función beep() cuando se presiona el botón
}

void beep(){
  tone(BUZZER_PIN, 2000, 100);
  delay(200);
}
