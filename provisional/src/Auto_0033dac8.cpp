// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0033b370(void*);
void FUN_0033b100(void*, void*, uint32_t);
uint32_t FUN_00496890(void*);
void FUN_0033b1bc(void*, int32_t, uint32_t);
void FUN_0033b298(void*);
void FUN_0033b480(void*);
extern "C" uint8_t Auto_0033dac8(uint8_t* arg0, uint16_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_0033dac8");
extern "C" uint8_t Auto_0033dac8(uint8_t* arg0, uint16_t* arg1, int32_t arg2, uint32_t arg3) {
uint8_t local[0x34]; FUN_0033b370(local); FUN_0033b100(local, (void*)arg1, 0u); uint32_t t = *(uint32_t*)(local + 0x28); uint8_t b = *(uint8_t*)(local + 0x2c); *(uint32_t*)(arg0 + 0x468) = t; if (b == 0u) { uint32_t r = FUN_00496890(local); uint32_t n = arg3; if (n > r) n = r; FUN_0033b1bc(local, arg2, n); FUN_0033b298(local); t = *(uint32_t*)(local + 0x28); b = *(uint8_t*)(local + 0x2c); *(uint32_t*)(arg0 + 0x468) = t; } FUN_0033b480(local); return b;
}
