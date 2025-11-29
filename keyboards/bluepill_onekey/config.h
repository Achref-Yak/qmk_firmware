#pragma once

#include "config_common.h"

// USB
#define VENDOR_ID       0xFEED
#define PRODUCT_ID      0x0001
#define DEVICE_VER      0x0001
#define MANUFACTURER    BluePill
#define PRODUCT         BluePill OneKey

// Matrix size (we'll use Direct Pin 1x1)
#define MATRIX_ROWS 1
#define MATRIX_COLS 1

// Use direct pin matrix (one switch per pin to GND).
// QMK recognizes DIRECT_PINS when you list pins like this.
#define DIRECT_PINS { { A0 } }

// Debounce (ms)
#define DEBOUNCE 5

// Optional - reduce firmware size
#undef LOCKING_SUPPORT_ENABLE
#undef LOCKING_RESYNC_ENABLE
