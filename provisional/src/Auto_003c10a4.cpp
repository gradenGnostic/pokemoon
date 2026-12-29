// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0049a8e8(void*);
int32_t FUN_003ed8d8(int32_t);
uint16_t* FUN_0049a7ac(void*);
void* FUN_0035435c(void*, void*);
void* FUN_003544c8(void*, int32_t);
void* FUN_0035be88(int32_t, int32_t, int32_t, int32_t);
extern "C" uint16_t* Auto_003c10a4(void* arg0, void* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_003c10a4");
extern "C" uint16_t* Auto_003c10a4(void* arg0, void* arg1, int32_t arg2, int32_t arg3) {
void** t0 = *(void***)((uint8_t*)arg0 + 8); void* r8 = t0[arg2 * 3]; if (arg3 == 0) return (uint16_t*)FUN_0035435c(arg1, r8); int32_t len = FUN_0049a8e8(r8); if (len == 0) return (uint16_t*)FUN_0035435c(arg1, r8); int32_t tt = FUN_003ed8d8(len); int32_t r4 = (tt == 7) ? 5 : 4; uint16_t* r5 = (uint16_t*)FUN_0049a7ac(r8); while (*r5 != 0 && (*r5 < 0x30 || *r5 > 0x39)) ++r5; uint16_t* base2 = (uint16_t*)FUN_0049a7ac(r8); int32_t remaining = len - (int32_t)(r5 - base2); if (remaining < r4) return (uint16_t*)FUN_0035435c(arg1, r8); uint16_t* p = (uint16_t*)FUN_0049a7ac(r8); uint16_t* end = r5; void* result = 0; while (p < end) { uint16_t ch = *p; if (ch == 0x10) return (uint16_t*)FUN_0035be88(0, 0, 0, 0); result = FUN_003544c8(arg1, ch); ++p; } uint16_t* p2 = r5; int32_t idx = remaining - 1; while (idx >= 0) { uint16_t ch = *p2; if (ch == 0x10) return (uint16_t*)FUN_0035be88(0, 0, 0, 0); result = FUN_003544c8(arg1, ch); ++p2; if (idx % 3 == 0 && idx != 0) result = FUN_003544c8(arg1, arg3); --idx; } return (uint16_t*)result;
}
