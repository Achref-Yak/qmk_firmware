#include QMK_KEYBOARD_H

// Use our simple LAYOUT_1x1 macro from the header
const uint16_t PROGMEM keymaps[][MATRIX_ROWS][MATRIX_COLS] = {
    [0] = LAYOUT_1x1(
        KC_SPC  // Pressing PA0 sends SPACE
    )
};
