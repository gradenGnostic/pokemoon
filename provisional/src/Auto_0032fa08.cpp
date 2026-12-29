// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t *FUN_0032c240(uint8_t *);
uint8_t *FUN_00325340(uint8_t *);
extern "C" uint8_t* Auto_0032fa08(uint8_t* arg0) __asm__("Auto_0032fa08");
extern "C" uint8_t* Auto_0032fa08(uint8_t* arg0) {
uint8_t *p; uint32_t v1; uint32_t v2; p = FUN_0032c240(arg0); v1 = *(uint32_t *)(uintptr_t)0x0032FA54u; *(uint32_t *)p = v1; p = p + 8u; *(uint32_t *)p = v1 + 0x20u; p = p + 0x24u; p = FUN_00325340(p); v2 = *(uint32_t *)(uintptr_t)0x0032FA58u; *(uint32_t *)(p + 0x4Cu) = 1u; *(uint32_t *)(p + 0x44u) = 0u; *(uint32_t *)p = v2 + 0x34u; p = p - 0x24u; *(uint32_t *)p = v2 + 0x20u; p = p - 8u; *(uint32_t *)p = v2; *(uint32_t *)(p + 0x7Cu) = 0u; return p;
}
