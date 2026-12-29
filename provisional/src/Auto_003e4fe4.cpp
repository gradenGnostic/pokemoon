// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_005231c8(uint32_t);
extern "C" void Auto_003e4fe4(uint32_t* arg0) __asm__("Auto_003e4fe4");
extern "C" void Auto_003e4fe4(uint32_t* arg0) {
uint32_t* p = arg0;
void* src = *(void**)(uintptr_t)0x003E504C;
p[0] = (uint32_t)((uintptr_t)FUN_005231c8(0x20000) + 0x100000);
p[1] = (uint32_t)((uintptr_t)FUN_005231c8(0x30000) + 0x180000);
p[4] = ((uint32_t*)src)[4];
p[5] = ((uint32_t*)src)[5];
p[2] = 0x200000;
p[3] = 0x180000;
p[6] = ((uint32_t*)src)[6];
p[7] = ((uint32_t*)src)[7];
}
