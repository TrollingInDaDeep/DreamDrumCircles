/// Dies ist ein totales und absolutes
/// Spaßprojekt
/// !!
#define ENCODER_OPTIMIZE_INTERRUPTS

#include <Button.h>
#include <Encoder.h>

Button rotBut(7);
Encoder rotEnc(3, 2);
long encOldPosition = -999;
long encNewPosition;
int minRotValue = 0;
int maxRotValue = 16;

void setup() {
  Serial.begin(115200);
  Serial.println("He");
  Serial.println("...llo");

  rotBut.begin();

}

void loop() {
  // update values
  encNewPosition = rotEnc.read();
  if (encNewPosition != encOldPosition) {
    encOldPosition = encNewPosition;
  }



  /// display mode
  // Clear screen + scrollback buffer
  //Serial.print("\r");
  // Clear screen + scrollback buffer
  Serial.print("\033[H\033[2J\033[3J");
  Serial.println("Dream Drum Cycles");
  Serial.println();
  Serial.print("Value: ");
  Serial.println(encNewPosition);
  Serial.print("Button: ");
  Serial.println(!rotBut.read());
  ///
  /// basic reading
  ///
  // if (encNewPosition != encOldPosition) {
  //   encOldPosition = encNewPosition;
  //   Serial.println(encNewPosition);
  // }

  // if (rotBut.pressed())
  //       Serial.println("klick");

  ///
}
