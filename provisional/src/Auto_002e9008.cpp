// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0029e33c(void* arg0);
uint32_t FUN_002e9170(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4);
uint32_t FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" uint32_t Auto_002e9008(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_002e9008");
extern "C" uint32_t Auto_002e9008(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, float arg4) {
uint8_t* self = (uint8_t*)arg0;
if (self[0x1c] == 1) {
    FUN_0029e33c(self + 8);
    self[0x1c] = 0;
}
uint32_t r = FUN_002e9170(arg0, arg1, arg2, arg3, arg4);
if (r != 0) {
    self[0x3c] = 1;
    return 1;
}
return FUN_0035be88(0, 0, 0, 0);
}
