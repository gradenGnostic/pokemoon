// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t *FUN_0032c240(uint8_t *);
uint8_t *FUN_00325340(uint8_t *);
extern "C" uint8_t* Auto_0032f9ac(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_0032f9ac");
extern "C" uint8_t* Auto_0032f9ac(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t *p; uint8_t *q; uint32_t v1; uint32_t v2; p = FUN_0032c240(arg0); v1 = *(uint32_t *)(uintptr_t)0x0032FA00u; *(uint32_t *)p = v1; p = p + 8u; *(uint32_t *)p = v1 + 0x20u; p = p + 0x24u; p = FUN_00325340(p); v2 = *(uint32_t *)(uintptr_t)0x0032FA04u; *(uint32_t *)(p + 0x44u) = arg1; *(uint32_t *)p = v2 + 0x34u; p = p - 0x24u; *(uint32_t *)p = v2 + 0x20u; p = p - 8u; *(uint32_t *)p = v2; q = p + 0x74u; *(uint32_t *)q = 0u; *(uint32_t *)(q + 4u) = arg2; *(uint32_t *)(p + 0x7Cu) = 0u; return p;
}
