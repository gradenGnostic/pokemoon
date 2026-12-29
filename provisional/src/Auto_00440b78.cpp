// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00100050(void*, uint32_t, uint32_t, uint32_t);
void FUN_002fe954(void*, uint32_t);
extern "C" uint32_t* Auto_00440b78(uint32_t* arg0) __asm__("Auto_00440b78");
extern "C" uint32_t* Auto_00440b78(uint32_t* arg0) {
uint32_t c1 = *(const uint32_t*)(uintptr_t)0x00440BA8;
*arg0 = c1;
uint8_t* p = (uint8_t*)arg0 + 8;
uint32_t c2 = *(const uint32_t*)(uintptr_t)0x00440BAC;
void* r0 = FUN_00100050(p, c2, 0x200u, 0x32u);
uint32_t c3 = *(const uint32_t*)(uintptr_t)0x00440BB0;
FUN_002fe954(r0, c3);
return (uint32_t*)((uint8_t*)r0 - 8);
}
