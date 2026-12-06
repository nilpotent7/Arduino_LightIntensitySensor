
// 7-Segment Display 1 pins
const int display1[] = { 4, 5, 6, 7, 8, 9, 10 };

// 7-Segment Display 2 pins
const int display2[] = { 11, 12, 13, A0, A1, A2, A3 };

// Decimal point pin
const int decimalPin = 3;

// Segment patterns: A, B, C, D, E, F, G
// Common Cathode: HIGH = ON, LOW = OFF
const byte digits[11][7] = {
    { 1, 1, 1, 1, 1, 1, 0 },  // 0
    { 0, 1, 1, 0, 0, 0, 0 },  // 1
    { 1, 1, 0, 1, 1, 0, 1 },  // 2
    { 1, 1, 1, 1, 0, 0, 1 },  // 3
    { 0, 1, 1, 0, 0, 1, 1 },  // 4
    { 1, 0, 1, 1, 0, 1, 1 },  // 5
    { 1, 0, 1, 1, 1, 1, 1 },  // 6
    { 1, 1, 1, 0, 0, 0, 0 },  // 7
    { 1, 1, 1, 1, 1, 1, 1 },  // 8
    { 1, 1, 1, 1, 0, 1, 1 },  // 9
    { 0, 0, 0, 0, 0, 0, 0 }   // empty
};

void SetupDisplay() {
    for (int i = 0; i < 7; i++) {
        pinMode(display1[i], OUTPUT);
        pinMode(display2[i], OUTPUT);
    }

    pinMode(decimalPin, OUTPUT);

    digitalWrite(decimalPin, LOW);
}

// Display a digit on Display 1
void showDigit1(int num) {
    if (num < 0 || num > 10) return;

    for (int i = 0; i < 7; i++) {
        digitalWrite(display1[i], digits[num][i]);
    }
}

// Display a digit on Display 2
void showDigit2(int num) {
    if (num < 0 || num > 10) return;

    for (int i = 0; i < 7; i++) {
        digitalWrite(display2[i], digits[num][i]);
    }
}

// Decimal point control
void decimalON() {
    digitalWrite(decimalPin, HIGH);
}

void decimalOFF() {
    digitalWrite(decimalPin, LOW);
}

void displayNumber(float number)
{
    if(number >= 99)
    {
        decimalOFF();
        showDigit1(9);
        showDigit2(9);
        return;
    }

    if(number >= 10 && number < 99)
    {
        decimalOFF();
        int digit1 = int(number) / 10;
        int digit2 = int(number) % 10;
        showDigit1(digit1);
        showDigit2(digit2);
        return;
    }


    if(number >= 1 && number < 10)
    {
        decimalON();
        int whole = int(number);
        int frac = (int(number) - whole) * 10;
        showDigit1(whole);
        showDigit2(frac);
        return;
    }

    if(number > 0 && number < 1)
    {
        decimalON();
        int frac = int(number * 10);
        showDigit1(0);
        showDigit2(frac);
        return;
    }

    if(number == 0)
    {
        decimalOFF();
        showDigit1(10);
        showDigit2(0);
    }

    if(number < 0)
    {
        decimalON();
        showDigit1(10);
        showDigit2(10);
        return;
    }
}
