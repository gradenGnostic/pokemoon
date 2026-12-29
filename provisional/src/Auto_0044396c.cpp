// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint64_t FUN_00172d70(void* arg0);
uint32_t FUN_00286df4(void);
extern void* PTR_004439a8;
extern "C" void Auto_0044396c(uint8_t* arg0) __asm__("Auto_0044396c");
extern "C" void Auto_0044396c(uint8_t* arg0) {
uint64_t v = FUN_00172d70(PTR_004439a8);
uint32_t lo = (uint32_t)v;
uint32_t hi = (uint32_t)(v >> 32);
uint32_t old_lo = *(uint32_t*)(arg0 + 0x20);
uint32_t old_hi = *(uint32_t*)(arg0 + 0x24);
uint8_t changed = (((old_lo ^ lo) | (old_hi ^ hi)) != 0) ? 1 : 0;
*(uint8_t*)(arg0 + 0xc8) = changed;
*(uint32_t*)(arg0 + 0x20) = lo;
*(uint32_t*)(arg0 + 0x24) = hi;
*(uint32_t*)(arg0 + 0x30) = FUN_00286df4();
}
