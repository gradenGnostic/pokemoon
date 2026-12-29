// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0023345c(void*, void*, uint32_t);
uint32_t FUN_00588cac(void*);
void FUN_00233580(void*);
extern "C" uint32_t Auto_00239ddc() __asm__("Auto_00239ddc");
extern "C" uint32_t Auto_00239ddc() {
uint32_t sp4; void* g = *(void**)(uintptr_t)0x00239E2C; sp4 = ((uint32_t*)g)[1]; uint8_t obj[16]; void* r = FUN_0023345c(obj, &sp4, sp4); *(uint32_t*)r = *(uint32_t*)(uintptr_t)0x00239E30; uint32_t c = FUN_00588cac(obj); uint32_t ret = c ? *(uint32_t*)(obj + 4) : 0u; FUN_00233580(obj); return ret;
}
