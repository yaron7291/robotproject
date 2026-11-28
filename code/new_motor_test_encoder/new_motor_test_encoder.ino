
#include <ESP32Encoder.h>

ESP32Encoder encoder;

void setup() {
  Serial.begin(115200);

  // Enable internal pull-up resistors
  ESP32Encoder::useInternalWeakPullResistors = puType::up;

  // Read both encoder channels
  encoder.attachFullQuad(18, 19);

  encoder.clearCount();

  Serial.println("Encoder test started");
}

void loop() {
  static int64_t previousCount = 0;

  int64_t count = encoder.getCount();

  if (count != previousCount) {
    Serial.print("Count: ");
    Serial.println(count);

    previousCount = count;
  }

  delay(10);
}
