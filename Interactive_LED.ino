const int ledPin = 13; // Your LED is connected to Pin 13

void setup() {
  Serial.begin(9600);         // Start serial communication
  pinMode(ledPin, OUTPUT);    // Set Pin 13 as an output
  
  // Print initial instructions to the screen
  Serial.println("Type 'H' to turn LED ON, or 'L' to turn it OFF!");
}

void loop() {
  // Check if there is incoming text from the keyboard
  if (Serial.available() > 0) {
    
    // Read the single letter you typed
    char command = Serial.read(); 
    
    // Process the letter
    if (command == 'H' || command == 'h') {
      digitalWrite(ledPin, HIGH);  // Turn LED on
      Serial.println("LED is now ON");
    } 
    else if (command == 'L' || command == 'l') {
      digitalWrite(ledPin, LOW);   // Turn LED off
      Serial.println("LED is now OFF");
    }
  }
}
