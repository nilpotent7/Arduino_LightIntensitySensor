/* switch

   Each time the input pin goes from LOW to HIGH (e.g. because of a push-button
   press), the output pin is toggled from LOW to HIGH or HIGH to LOW.  There's
   a minimum delay between toggles to debounce the circuit (i.e. to ignore
   noise).

   David A. Mellis
   21 November 2006
*/

int inPin = 2;         // the number of the input pin

int state = HIGH;      // the current state of the output pin
int reading;           // the current reading from the input pin
int previous = LOW;    // the previous reading from the input pin

// the following variables are long's because the time, measured in miliseconds,
// will quickly become a bigger number than can be stored in an int.
unsigned long time = 0;           // the last time the output pin was toggled
unsigned long debounce = 200UL;   // the debounce time, increase if the output flickers

void SetupToggle()
{
    pinMode(inPin, INPUT_PULLUP);
}

void CheckToggle() {
    reading = digitalRead(inPin);

    if (reading == LOW && previous == HIGH && millis() - time >= debounce)
    {
        state = !state;

        ToggleChanged();

        time = millis();
    }

    UpdateToggle(state);

    previous = reading;
}