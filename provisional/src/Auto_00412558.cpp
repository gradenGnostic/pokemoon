// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_003663c8(void*, uint32_t, float);
extern "C" void Auto_00412558(uint8_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_00412558");
extern "C" void Auto_00412558(uint8_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3) {
uint32_t r0 = *(uint32_t*)(arg0 + 4);
uint32_t r1 = arg0[12];
sub_003663c8((void*)r0, r1, *(const float*)0x00412568);
}
