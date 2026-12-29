// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002a0aa0(void* arg0, void* arg1);
void FUN_002a0a34(void* arg0, void* arg1);
void FUN_0035be88(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3);
extern "C" void Auto_002f1800(uint8_t* arg0, void* arg1) __asm__("Auto_002f1800");
extern "C" void Auto_002f1800(uint8_t* arg0, void* arg1) {
if (arg1 != 0) {
    FUN_002a0aa0(*(void**)(arg0 + 0x94), *(void**)(arg0 + 0x90));
    FUN_002a0a34(arg1, *(void**)(arg0 + 0x90));
    return;
}
FUN_0035be88(0, 0, 0, 0);
}
