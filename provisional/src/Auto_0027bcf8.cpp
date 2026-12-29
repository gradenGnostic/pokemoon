// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0027bd8c(uint8_t *arg0, void *arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_0027bcf8(uint8_t* arg0, void* arg1, uint8_t* arg2) __asm__("Auto_0027bcf8");
extern "C" void Auto_0027bcf8(uint8_t* arg0, void* arg1, uint8_t* arg2) {
if (arg1 == 0) {
    return;
}
if (arg2 == 0) {
    return;
}
FUN_0027bd8c(arg0 + *(uint32_t *)(arg2 + 0x14), arg1, 1, 0);
FUN_0027bd8c(arg0 + *(uint32_t *)(arg2 + 8), arg1, 0, 0);
if (*(arg2 + 4) != 0) {
    FUN_0027bd8c(arg0 + *(uint32_t *)(arg2 + 0x0C), arg1, 0, 1);
}
}
