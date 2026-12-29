// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_002e6b18(void*);
uint32_t f_00497fb0(void*);
uint32_t f_004981e0(void*);
uint32_t f_0049815c(void*);
uint32_t f_0049814c(void*);
uint32_t f_0048d7ac(void*, uint32_t, uint32_t, uint32_t);
void f_002d984c(void*, uint32_t, uint32_t, uint32_t);
uint32_t f_00497fa0(void*);
void f_003ae7a8(void*, uint32_t, uint32_t, uint32_t);
extern void* g_002de188;
extern "C" uint32_t Auto_002ddfd4(void* arg0, void* arg1) __asm__("Auto_002ddfd4");
extern "C" uint32_t Auto_002ddfd4(void* arg0, void* arg1) {
void* r4 = arg0; void* r5 = arg1; void* r7 = f_002e6b18(*(void**)((uint8_t*)r4 + 0xa4)); uint8_t* st = (uint8_t*)r4 + 0x110; uint32_t c = f_00497fb0(r5); if (c == 0) { uint32_t e = f_004981e0(r5); if (e != 0) { if (*st == 1) { uint32_t r6 = f_0049815c(r5); uint32_t r2 = f_0049814c(r5); if (f_0048d7ac(r7, 7, r2, r6) == 0) { f_002d984c(*(void**)((uint8_t*)r4 + 0xa4), 8, 1, 1); *st = 2; } } else if (*st == 2) { uint32_t r6 = f_0049815c(r5); uint32_t r2 = f_0049814c(r5); if (f_0048d7ac(r7, 7, r2, r6) != 0) { f_002d984c(*(void**)((uint8_t*)r4 + 0xa4), 6, 1, 1); *st = 1; } } } else { uint32_t fa = f_00497fa0(r5); if (fa != 0) { if (*st == 1) { f_002d984c(*(void**)((uint8_t*)r4 + 0xa4), 7, 1, 1); f_003ae7a8(g_002de188, 0, (uint32_t)-1, 0); *(uint8_t*)((uint8_t*)r4 + 0x111) = 0; *st = 4; } else if (*st == 2) { *st = 3; } } } } else { if (*st == 0) { uint32_t r6 = f_0049815c(r5); uint32_t r2 = f_0049814c(r5); if (f_0048d7ac(r7, 7, r2, r6) != 0) { f_002d984c(*(void**)((uint8_t*)r4 + 0xa4), 6, 1, 1); *st = 1; } } else { uint32_t e = f_004981e0(r5); if (e != 0) { if (*st == 1) { uint32_t r6 = f_0049815c(r5); uint32_t r2 = f_0049814c(r5); if (f_0048d7ac(r7, 7, r2, r6) == 0) { f_002d984c(*(void**)((uint8_t*)r4 + 0xa4), 8, 1, 1); *st = 2; } } else if (*st == 2) { uint32_t r6 = f_0049815c(r5); uint32_t r2 = f_0049814c(r5); if (f_0048d7ac(r7, 7, r2, r6) != 0) { f_002d984c(*(void**)((uint8_t*)r4 + 0xa4), 6, 1, 1); *st = 1; } } } else { uint32_t fa = f_00497fa0(r5); if (fa != 0) { if (*st == 1) { f_002d984c(*(void**)((uint8_t*)r4 + 0xa4), 7, 1, 1); f_003ae7a8(g_002de188, 0, (uint32_t)-1, 0); *(uint8_t*)((uint8_t*)r4 + 0x111) = 0; *st = 4; } else if (*st == 2) { *st = 3; } } } } } return 0;
}
