#include <Arduino.h>
#include <U8g2lib.h>
#include "frames.h"

constexpr uint8_t kSda = 21;
constexpr uint8_t kScl = 22;
constexpr uint8_t kOledAddress = 0x3C;
constexpr uint32_t kI2cClockHz = 400000;
constexpr uint8_t kFrameX = (128 - kFrameWidth) / 2;
constexpr uint8_t kFrameY = (64 - kFrameHeight) / 2;

U8G2_SSD1306_128X64_NONAME_F_HW_I2C oled(U8G2_R0, U8X8_PIN_NONE, kScl, kSda);

uint32_t lastTickMs;
uint32_t timeInLoop = 0;
uint16_t shownFrame = kFrameCount;

// Round the loop length upward to keep the last sampled frame on screen.
constexpr uint32_t kLoopMs = (1000UL * kFrameCount + kFrameRate - 1) / kFrameRate;
static_assert(sizeof(kDraculaFrames) == kFrameCount * ((kFrameWidth + 7) / 8) * kFrameHeight,
              "Unexpected bitmap data size");

void setup() {
  oled.setI2CAddress(kOledAddress << 1);
  oled.setBusClock(kI2cClockHz);
  oled.begin();
  lastTickMs = millis();
}

void loop() {
  const uint32_t now = millis();
  const uint32_t elapsed = now - lastTickMs;
  lastTickMs = now;
  timeInLoop = (timeInLoop + elapsed % kLoopMs) % kLoopMs;

  // Use elapsed time so a slow screen update does not delay subsequent cues.
  const uint16_t frame = timeInLoop * kFrameRate / 1000UL;
  if (frame == shownFrame) {
    delay(1);
    return;
  }

  oled.clearBuffer();
  oled.drawXBMP(kFrameX, kFrameY, kFrameWidth, kFrameHeight, kDraculaFrames[frame]);
  oled.sendBuffer();
  shownFrame = frame;
}
