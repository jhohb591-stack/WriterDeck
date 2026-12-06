// Copyright 2026 우주달빛만득 (jhohb591)
// SPDX-License-Identifier: GPL-2.0-or-later

// Light the LEDs only for a moment when the layer changes (and while Caps Lock is on).
// The rest of the time they stay completely dark to save power.
//
// - LAYER_LED_TIMEOUT_MS: how long the layer colour stays on after a layer change.
//                         0 = stay lit for as long as that layer is active.
// - LED_DIM:              brightness of the indicator colours (0-255). Full white at 255
//                         can draw ~60 mA per LED, which is a lot for a phone-powered keyboard.
#ifndef LAYER_LED_TIMEOUT_MS
#define LAYER_LED_TIMEOUT_MS 1000
#endif
#ifndef LED_DIM
#define LED_DIM 64
#endif

static uint32_t layer_led_since = 0;

layer_state_t layer_state_set_user(layer_state_t state) {
    layer_led_since = timer_read32();   // restart the timer on every layer change
    return state;
}

static void led_all(uint8_t r, uint8_t g, uint8_t b) {
    rgb_matrix_set_color_all(r * LED_DIM / 255, g * LED_DIM / 255, b * LED_DIM / 255);
}

bool rgb_matrix_indicators_user(void) {
    uint8_t layer = get_highest_layer(layer_state);

    // Everything dark by default; this also hides whatever RGB effect is running.
    rgb_matrix_set_color_all(0, 0, 0);

    if (layer == 0) {
        if (host_keyboard_led_state().caps_lock) {
            led_all(RGB_CYAN);
        }
        return true;
    }

    if (LAYER_LED_TIMEOUT_MS > 0 && timer_elapsed32(layer_led_since) > LAYER_LED_TIMEOUT_MS) {
        return true;   // timed out -> stay dark
    }

    switch (layer) {
        case 7:
        case 8:
            led_all(RGB_PURPLE);
            break;
        default:        // layers 1-6
            led_all(RGB_WHITE);
            break;
    }
    return true;
}
