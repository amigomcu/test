#include "led_blink.h"

enum { LED_BLINK_INTERVAL_MS = 500 };

LedBlink led_blink_init(uint32_t now_ms) {
  LedBlink led = {now_ms, false};
  return led;
}

bool led_blink_update(LedBlink *led, uint32_t now_ms) {
  uint32_t elapsed_ms = now_ms - led->last_toggle_ms;

  if (elapsed_ms >= LED_BLINK_INTERVAL_MS) {
    led->is_on = !led->is_on;
    led->last_toggle_ms = now_ms;
  }

  return led->is_on;
}
