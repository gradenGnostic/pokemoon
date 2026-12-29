// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0049b87c(void* arg0);
extern uint32_t FUN_003e4e94(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_003e509c(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003e509c");
extern "C" uint32_t Auto_003e509c(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t b = *((uint8_t*)arg0 + 0x29);
if (b == 0) {
    return FUN_003e4e94((uint8_t*)arg0 + 8, arg1, arg2, 1);
}
if (b == 1) {
    return FUN_003e4e94((uint8_t*)arg0 + 8, arg1, arg2, 0);
}
if (b == 2) {
    uint32_t v0 = FUN_0049b87c(*(void**)((uint8_t*)arg0 + 0x18));
    uint32_t v1 = FUN_0049b87c(*(void**)((uint8_t*)arg0 + 0x1c));
    if (v0 < v1) {
        return FUN_003e4e94((uint8_t*)arg0 + 8, arg1, arg2, 0);
    }
    return FUN_003e4e94((uint8_t*)arg0 + 8, arg1, arg2, 1);
}
FUN_001074bc(0, 0, 0);
return 0;
}
