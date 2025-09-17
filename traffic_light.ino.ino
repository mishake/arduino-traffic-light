// Traffic Light Simulation with Arduino

// Define delay time in milliseconds
int DELAY_TIME = 4000;

// Define pin connections
int DIGITAL_PIN_7 = 7;
int DIGITAL_PIN_4 = 4;
int DIGITAL_PIN_9 = 9;

void setup() {
    // Set pins as output
pinMode(DIGITAL_PIN_7,OUTPUT);
pinMode(DIGITAL_PIN_4,OUTPUT);
pinMode(DIGITAL_PIN_9,OUTPUT);
}

void loop() {
  // Red light ON
digitalWrite(DIGITAL_PIN_7,HIGH);
delay(DELAY_TIME);
digitalWrite(DIGITAL_PIN_7,LOW);

  // Green light ON
digitalWrite(DIGITAL_PIN_4,HIGH);
delay(DELAY_TIME);
digitalWrite(DIGITAL_PIN_4,LOW);


  // Yellow light ON
digitalWrite(DIGITAL_PIN_9,HIGH);
delay(DELAY_TIME);
digitalWrite(DIGITAL_PIN_9,LOW);

}
