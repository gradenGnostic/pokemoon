// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001048b4(uint32_t);
void* FUN_004a54b4(void*);
void FUN_0035be88(uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_00390b58(uint32_t*, void*, uint32_t*);
extern "C" void Auto_00390a9c(uint32_t* arg0, void* arg1, uint32_t* arg2) __asm__("Auto_00390a9c");
extern "C" void Auto_00390a9c(uint32_t* arg0, void* arg1, uint32_t* arg2) {
uint32_t bits0 = 0u; uint32_t bits1 = 0x3f800000u; arg0[0] = bits0; arg0[1] = bits0; arg0[2] = bits0; arg0[3] = bits1; void* p = *(void**)((uint8_t*)arg1 + 8u); uint8_t kind = *(uint8_t*)((uint8_t*)p + 0x70u); if (kind == 1u) { void* a = FUN_001048b4(1u); a = *(void**)((uint8_t*)a + 0x24u); a = *(void**)((uint8_t*)a + 0xccu); a = *(void**)((uint8_t*)a + 0x0cu); a = *(void**)((uint8_t*)a + 0xf8u); void* b = FUN_004a54b4(a); void* r0 = *(void**)b; void* r1 = *(void**)((uint8_t*)b + 8u); uint32_t r2 = *(uint32_t*)((uint8_t*)arg2 + 4u); (void)r0; (void)r1; (void)r2; } else if (kind == 2u) { FUN_00390b58(arg0, arg1, arg2); return; } else { FUN_0035be88(0u, 0u, 0u, 0u); return; } return;
}
