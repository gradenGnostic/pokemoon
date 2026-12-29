// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern uint32_t FUN_004a9100(void* arg0, uint16_t arg1);
extern "C" int16_t Auto_004a92bc(void* arg0) __asm__("Auto_004a92bc");
extern "C" int16_t Auto_004a92bc(void* arg0) {
uint32_t v = *(uint32_t*)((uint8_t*)arg0 + 4);
if (v != *(uint32_t*)(uintptr_t)0x004A9318u) {
    FUN_001074bc(0, 0, 0);
}
{
    uint32_t limit = *(uint32_t*)(uintptr_t)0x004A931Cu;
    uint16_t count = 0;
    uint32_t i = 1;
    for (; i <= limit; i++) {
        if (FUN_004a9100(arg0, (uint16_t)i) != 0) {
            count = (uint16_t)(count + 1);
        }
    }
    return (int16_t)count;
}
}
