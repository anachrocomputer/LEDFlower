
/* LEDFlower --- demo sketch for the KYX-1514AYG LED fan light      2026-04-12 */

// As seen at Dorkbot Bristol 2026-04-14

#define PETALA (14)     // Pin 1 Outer green LEDs
#define PETALB (15)     // Pin 2 (pin numbers according to
#define PETALC (16)     // Pin 3  package diagram at Aliexpress)
#define PETALD (17)     // Pin 4 (pins 11 and 12 are GND)
#define PETALE (18)     // Pin 5
#define PETALF (19)     // Pin 6
#define PETALG (9)      // Pin 7
#define PETALH (10)     // Pin 8
#define PETALI (11)     // Pin 9
#define PISTIL (12)     // Pin 10 Central yellow LED

#define LEFTARROW  (2)  // Pin 4 Left-pointing arrow on KYX-2232AS
#define RIGHTARROW (3)  // Pin 2 Right-pointing arrow on KYX-2232AS
                        // (pins 1 and 3 are GND)

void setup(void)
{
  pinMode(PETALA, OUTPUT);
  pinMode(PETALB, OUTPUT);
  pinMode(PETALC, OUTPUT);
  pinMode(PETALD, OUTPUT);
  pinMode(PETALE, OUTPUT);
  pinMode(PETALF, OUTPUT);
  pinMode(PETALG, OUTPUT);
  pinMode(PETALH, OUTPUT);
  pinMode(PETALI, OUTPUT);
  pinMode(PISTIL, OUTPUT);

  pinMode(LEFTARROW, OUTPUT);
  pinMode(RIGHTARROW, OUTPUT);
}

void loop(void)
{
  int i;

  for (;;) {
    for (i = 0; i < 6; i++) {
      petalsOff();
      petalCycle(i % 3);
      
      if (i & 1) {
        digitalWrite(PISTIL, HIGH);
      }
      else {
        digitalWrite(PISTIL, LOW);
      }

      if (i < 3) {
        digitalWrite(LEFTARROW, HIGH);
        digitalWrite(RIGHTARROW, LOW);
      }
      else {
        digitalWrite(LEFTARROW, LOW);
        digitalWrite(RIGHTARROW, HIGH);
      }
      
      delay(200);
    }
  }
}

void petalsOff(void)
{
  digitalWrite(PETALA, LOW);
  digitalWrite(PETALD, LOW);
  digitalWrite(PETALG, LOW);
  digitalWrite(PETALB, LOW);
  digitalWrite(PETALE, LOW);
  digitalWrite(PETALH, LOW);
  digitalWrite(PETALC, LOW);
  digitalWrite(PETALF, LOW);
  digitalWrite(PETALI, LOW);
}

void petalCycle(int i)
{
  switch (i) {
  case 0:
    digitalWrite(PETALA, HIGH);
    digitalWrite(PETALD, HIGH);
    digitalWrite(PETALG, HIGH);
    break;
  case 1:
    digitalWrite(PETALB, HIGH);
    digitalWrite(PETALE, HIGH);
    digitalWrite(PETALH, HIGH);
    break;
  case 2:
    digitalWrite(PETALC, HIGH);
    digitalWrite(PETALF, HIGH);
    digitalWrite(PETALI, HIGH);
    break;
  }
}
