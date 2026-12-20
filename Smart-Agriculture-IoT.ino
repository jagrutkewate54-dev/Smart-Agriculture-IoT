#include "controller.h"
bool active = false;
void setup() { Serial.begin(115200); }
void loop() {
    const int raw = analogRead(34);
    // Illustrative calibration only. Reject readings outside the calibrated range.
    const int moisture = (raw < 1200 || raw > 3200) ? -1 : (3200 - raw) / 20;
    active = watering(moisture, active);
    Serial.printf("{\"raw\":%d,\"moisture\":%d,\"watering\":%s}\n",
                  raw, moisture, active ? "true" : "false");
    delay(2000);
}
