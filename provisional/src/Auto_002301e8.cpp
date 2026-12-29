// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00230218(void*, uint32_t);
extern "C" void Auto_002301e8(void* arg0) __asm__("Auto_002301e8");
extern "C" void Auto_002301e8(void* arg0) {
int32_t r5 = *(int32_t*)((uint8_t*)arg0 + 0x3c);
if (r5 > 0) {
    FUN_00230218(arg0, 1);
    *(int32_t*)((uint8_t*)arg0 + 0x24) = r5;
} else {
    FUN_00230218(arg0, 5);
}
}
