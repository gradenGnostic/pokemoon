// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0045B0E4(uint32_t arg0);
uint32_t FUN_0045B10C(uint32_t arg0);
void* FUN_00357728(void);
uint32_t FUN_0040939C(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" void Auto_00456064(uint8_t* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_00456064");
extern "C" void Auto_00456064(uint8_t* arg0, uint32_t arg1, int32_t arg2) {
uint32_t lo;
uint32_t hi;
if (*(uint32_t*)(arg0 + 0x2c) != 0) {
    return;
}
lo = FUN_0045B0E4(6);
hi = FUN_0045B10C(6);
if ((lo < arg1) && (arg1 < hi)) {
    if (arg2 != 0) {
        *(uint32_t*)(arg0 + 0x1c) = 4;
    }
    return;
}
if (FUN_0040939C(FUN_00357728(), arg1, 0x11) != 0) {
    *(uint32_t*)(arg0 + 0x2c) = arg1;
    return;
}
if (arg2 != 0) {
    *(uint32_t*)(arg0 + 0x1c) = 4;
}
}
