// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0027da7c;
extern uint32_t DAT_0027da80;
int32_t FUN_0027e2e0(uint8_t*);
void FUN_010820c();
extern "C" void* Auto_0027da08(uint8_t* arg0) __asm__("Auto_0027da08");
extern "C" void* Auto_0027da08(uint8_t* arg0) {
uint32_t r5 = DAT_0027da7c;
int32_t r7 = (int32_t)DAT_0027da80;
uint32_t r6 = r5 + 0x3fcu;
int32_t r4 = 0;
for (;;) {
    int32_t r0 = FUN_0027e2e0(arg0);
    if (r0 >= 0) {
        if (r4 < 2) return (void*)0;
        return (void*)(uintptr_t)r5;
    }
    if (r0 == r7) return (void*)(uintptr_t)r0;
    if (((uint32_t)r0 & 0x3fc00u) != 0x2c00u) {
        if (r0 == (int32_t)r6) return (void*)(uintptr_t)r5;
        FUN_010820c();
    }
    ++r4;
    if (r4 >= 2) return (void*)(uintptr_t)r5;
}
}
