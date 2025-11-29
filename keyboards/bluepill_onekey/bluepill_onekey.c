#include "bluepill_onekey.h"

// minimal keyboard-level hooks (optional)
void matrix_init_kb(void) {
    matrix_init_user();
}

void matrix_scan_kb(void) {
    matrix_scan_user();
}
