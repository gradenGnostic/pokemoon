// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00306858(uint32_t arg0);
int32_t FUN_00497508(uint8_t* arg0);
int32_t FUN_0030687c(uint32_t arg0);
void FUN_002fafc8(uint8_t* arg0);
extern "C" void Auto_002fad3c(uint8_t* arg0) __asm__("Auto_002fad3c");
extern "C" void Auto_002fad3c(uint8_t* arg0) {
uint8_t* self = arg0;
if (self[5] != 1) {
    return;
}
int32_t ok = 1;
uint8_t mode = self[6];
if (mode == 0 || mode == 2) {
    if (FUN_00306858(0x81u) == 0) {
        ok = 0;
    } else if (FUN_00497508(self + 8) == 0) {
        ok = 0;
    } else if (FUN_0030687c(0x81u) == 0) {
        ok = 0;
    }
}
mode = self[6];
if (mode == 1 || mode == 2) {
    if (FUN_00306858(0x81u) == 0) {
        ok = 0;
    } else if (FUN_00497508(self + 0x0c) == 0) {
        ok = 0;
    } else if (FUN_0030687c(0x81u) == 0) {
        ok = 0;
    }
}
mode = self[6];
if (mode == 1 || mode == 2) {
    uint32_t v = (uint32_t)self[0x20] | ((uint32_t)self[0x21] << 8) | ((uint32_t)self[0x22] << 16) | ((uint32_t)self[0x23] << 24);
    if (FUN_00306858(v) == 0) {
        return;
    }
    if (FUN_00497508(self + 0x1c) == 0) {
        return;
    }
    if (FUN_0030687c(v) == 0) {
        return;
    }
}
if (ok == 0) {
    return;
}
mode = self[6];
if (mode == 1 || mode == 2) {
    FUN_002fafc8(self);
}
self[0x18] = 0;
self[0x19] = 0;
self[0x1a] = 0;
self[0x1b] = 0;
self[5] = 2;
}
