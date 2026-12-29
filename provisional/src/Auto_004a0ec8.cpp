// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_003BC434(void* arg0, uint32_t arg1);
extern void FUN_003BC400(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_004a0ec8(const uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004a0ec8");
extern "C" uint32_t Auto_004a0ec8(const uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t local = arg3;
uint32_t v = *(const uint32_t*)(arg0 + 12);
FUN_003BC434(&local, (v << 21) >> 22);
v = *(const uint32_t*)(arg0 + 12);
FUN_003BC400(&local, (v << 14) >> 25);
return local;
}
