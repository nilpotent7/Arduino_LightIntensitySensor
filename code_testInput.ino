// void setup(){
//   pinMode(LED_BUILTIN, OUTPUT);
//   digitalWrite(LED_BUILTIN, LOW);

//   pinMode(2, OUTPUT);
//   digitalWrite(2, HIGH);
// }

// void loop() {
  

//   if (Serial.available() > 0) {
//     char command = Serial.read(); // Read the incoming character

//     if (command == '1') {
//       digitalWrite(LED_BUILTIN, HIGH);
//       Serial.println("Saved state into relative");
      
//       digitalWrite(2, HIGH);
//     } 
//     else if (command == '0') {
//       digitalWrite(LED_BUILTIN, LOW);
//       Serial.println("Reset state");

//       digitalWrite(2, LOW);
//     }
//   }

//   delay(1000);
// }