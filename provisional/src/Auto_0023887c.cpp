// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00234408(void*, void*, uint32_t, int32_t);
extern "C" void Auto_0023887c(int32_t arg0) __asm__("Auto_0023887c");
extern "C" void Auto_0023887c(int32_t arg0) {
uint8_t sp[0xc];
uint8_t* obj = (uint8_t*)(uintptr_t)arg0;
uint8_t* o = *(uint8_t**)(obj + 8);
uint32_t r5 = *(uint32_t*)(o + 0x10);
*(uint32_t*)(o + 0x10) = 0;
uint32_t val = r5 - 4;
sp[0] = (uint8_t)val;
sp[1] = (uint8_t)(val >> 8);
sp[2] = (uint8_t)(val >> 16);
sp[3] = (uint8_t)(val >> 24);
uint8_t* o2 = *(uint8_t**)(obj + 8);
FUN_00234408(o2, sp, 4, -1);
uint8_t* o3 = *(uint8_t**)(obj + 8);
uint32_t a = *(uint32_t*)(o3 + 0x14);
uint32_t b = *(uint32_t*)(o3 + 0x18);
if (a - b >= r5) *(uint32_t*)(o3 + 0x10) = r5;
}
