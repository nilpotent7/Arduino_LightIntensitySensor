// void UpdateToggle(bool state) { } // unused

// float heldSensorReading = -1;

// void setup() {
//     Serial.begin(9600);
    
//     SetupToggle();
//     SetupSensor();
// }

// void ToggleChanged()
// {
//     if(heldSensorReading == -1) {
//         heldSensorReading = ReadSensor();
//     } else {
//         heldSensorReading = -1;
//     }

//     // Serial.print("Saved value > ");
//     // Serial.println(heldSensorReading);
// }

// void loop() {
//     CheckToggle();

//     float lux = ReadSensor();

//     if(heldSensorReading != -1)
//         lux /= heldSensorReading;

//     DisplayReading();
// }
