int led_pin =9;
int duty_cycle_value = 1;


void setup() {
pinMode(led_pin,OUTPUT);
}

void loop() {
while(duty_cycle_value<225){
  analogWrite(led_pin,duty_cycle_value);
  delay(3000);
  duty_cycle_value++;
}
}
