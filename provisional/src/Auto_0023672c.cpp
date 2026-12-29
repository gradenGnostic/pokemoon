// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0023672c(void* arg0, int32_t arg1) __asm__("Auto_0023672c");
extern "C" uint32_t Auto_0023672c(void* arg0, int32_t arg1) {
void* r4 = arg0;
*(uint8_t*)((uint8_t*)r4 + 0x2c) = (uint8_t)arg1;
void* p = *(void**)((uint8_t*)r4 + 0x3c);
if (!p) return 0;
uint32_t r1 = arg1 ? 0 : 1;
uint32_t (*fn)(void*, uint32_t) = ((uint32_t (**) (void*, uint32_t))* (void**)p)[0];
uint32_t r0 = fn(p, r1);
if (!r0) return 0;
*(uint8_t*)((uint8_t*)r4 + 4) = 0;
return 1;
}
