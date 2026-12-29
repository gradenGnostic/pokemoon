// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_001823e0(void*);
extern "C" void Auto_001868cc(uint32_t arg0) __asm__("Auto_001868cc");
extern "C" void Auto_001868cc(uint32_t arg0) {
uint32_t tmp[2];
FUN_001823e0(tmp);
uint8_t* p = (uint8_t*)(uintptr_t)arg0;
*(uint32_t*)(p + 0x10) = 0;
*(uint32_t*)(p + 0xc0) = 0xFFFFFFFFu;
*(uint8_t*)(p + 0x14) = 0;
*(uint8_t*)(p + 0x15) = 0;
*(uint8_t*)(p + 0x16) = 0;
*(uint8_t*)(p + 0x17) = 0;
for (uint32_t off = 0x18; off <= 0xbc; off += 4) *(uint32_t*)(p + off) = 0;
*(uint32_t*)(p + 0xc4) = 0;
*(uint32_t*)(p + 0xc8) = 0;
*(uint32_t*)(p + 0x08) = tmp[0];
*(uint32_t*)(p + 0x0c) = tmp[1];
return;
}
