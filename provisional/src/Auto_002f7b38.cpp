// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_002f7cdc;
extern uint32_t g_002f7ce0;
extern void* g_002f7ce4;
extern void FUN_003ae7a8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_002f7b38(void* arg0) __asm__("Auto_002f7b38");
extern "C" void Auto_002f7b38(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
if (*(uint8_t*)(self + 0xcc) != 4) return;
uint8_t* r5 = *(uint8_t**)(self + 0xc8);
*(uint8_t*)(r5 + 8) = 1;
uint8_t* p = *(uint8_t**)(*(uint8_t**)(r5 + 4) + 0x10);
uint8_t v8 = *(uint8_t*)(r5 + 8);
*(uint8_t*)(p + 0x25) = (uint8_t)((v8 == 2) ? 1 : 0);
int32_t mode = 0;
if (*(int32_t*)(self + 0x1b0) >= 3) {
    uint16_t v18c = *(uint16_t*)(self + 0x18c);
    int32_t a = (int32_t)*(uint16_t*)(self + 0x188) - (int32_t)v18c;
    int32_t b = (int32_t)v18c - (int32_t)*(uint16_t*)(self + 0x190);
    int32_t m = a * b;
    if ((m > 0) || (a != 0 && b == 0)) {
        int32_t s = a + b;
        if (s < -15) mode = 1;
        else if (s > 15) mode = 2;
    }
}
uint32_t val = *(uint32_t*)(*(uint8_t**)(self + 0xe4) + 0x1c);
int32_t r2 = 1;
if (val > g_002f7cdc) r2 = 0;
else if ((int32_t)val > (int32_t)g_002f7ce0) r2 = 2;
bool doCheck = false;
if (mode == 1) {
    if (r2 == 2) {
        *(uint32_t*)(self + 0xd0) = 0;
        *(uint8_t*)(self + 0xcc) = 5;
    } else {
        uint32_t bc = *(uint32_t*)(self + 0xbc);
        uint32_t c0 = *(uint32_t*)(self + 0xc0);
        if (bc != 0 && (bc - 1) > c0) {
            *(uint8_t*)(self + 0xcc) = 7;
            *(uint32_t*)(self + 0xd0) = 0;
            *(uint8_t*)(self + 0x1b4) = 1;
            doCheck = true;
        } else {
            *(uint32_t*)(self + 0xd0) = 0;
            *(uint8_t*)(self + 0xcc) = 5;
        }
    }
} else if (mode == 2) {
    if (r2 != 0 && *(uint32_t*)(self + 0xc0) != 0) {
        *(uint8_t*)(self + 0xcc) = 6;
        *(uint32_t*)(self + 0xd0) = 0;
        *(uint8_t*)(self + 0x1b4) = 1;
        doCheck = true;
    } else {
        *(uint32_t*)(self + 0xd0) = 0;
        *(uint8_t*)(self + 0xcc) = 5;
    }
} else {
    if (r2 == 0) {
        *(uint8_t*)(self + 0xcc) = 7;
        *(uint32_t*)(self + 0xd0) = 0;
        *(uint8_t*)(self + 0x1b4) = 0;
        doCheck = true;
    } else if (r2 == 2) {
        *(uint8_t*)(self + 0xcc) = 6;
        *(uint32_t*)(self + 0xd0) = 0;
        *(uint8_t*)(self + 0x1b4) = 0;
        doCheck = true;
    } else {
        *(uint32_t*)(self + 0xd0) = 0;
        *(uint8_t*)(self + 0xcc) = 5;
    }
}
if (doCheck) {
    if (*(uint8_t*)(self + 0x9d) != 0) {
        FUN_003ae7a8(g_002f7ce4, 0, 0xFFFFFFFFu, 0);
    }
}
}
