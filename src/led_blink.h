#ifndef LED_BLINK_H
#define LED_BLINK_H

#include <stdbool.h>
#include <stdint.h>

typedef struct {
  uint32_t last_toggle_ms;
  bool is_on;
} LedBlink;

LedBlink led_blink_init(uint32_t now_ms);
// Returns the desired LED level. Call with a wrapping millisecond tick.
bool led_blink_update(LedBlink *led, uint32_t now_ms);

#endif
