#include "led_blink.h"
#include "unity.h"

void setUp(void) {}
void tearDown(void) {}

void test_led_toggles_when_interval_expires(void) {
  LedBlink led = led_blink_init(100);

  TEST_ASSERT_FALSE(led_blink_update(&led, 599));
  TEST_ASSERT_TRUE(led_blink_update(&led, 600));
}

void test_led_toggles_off_after_another_interval(void) {
  LedBlink led = led_blink_init(100);

  TEST_ASSERT_TRUE(led_blink_update(&led, 600));
  TEST_ASSERT_TRUE(led_blink_update(&led, 1099));
  TEST_ASSERT_FALSE(led_blink_update(&led, 1100));
}

void test_led_toggles_when_interval_spans_tick_wraparound(void) {
  LedBlink led = led_blink_init(UINT32_MAX - 249U);

  TEST_ASSERT_FALSE(led_blink_update(&led, 249));
  TEST_ASSERT_TRUE(led_blink_update(&led, 250));
}
