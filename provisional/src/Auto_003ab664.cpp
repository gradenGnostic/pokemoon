// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_003ad4c4(uint32_t);
void FUN_0035ca8c(void*, uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_0035cbf4(void*, uint32_t, uint32_t, float);
extern float DAT_003ab6dc;
extern "C" void Auto_003ab664(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003ab664");
extern "C" void Auto_003ab664(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* bp = (uint8_t*)arg0;
uint32_t tmp = arg1 - 0xf;
if (tmp > 0xb) {
    return;
}
uint32_t r0 = FUN_003ad4c4(arg2);
FUN_0035ca8c(*(void**)(bp + 4), arg1, r0, 0, 0);
FUN_0035cbf4(*(void**)(bp + 4), arg1, 0, DAT_003ab6dc);
}
