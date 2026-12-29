// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void helper_25f210(void*, int32_t);
void helper_25e5c4(void*);
void* helper_2bccdc(void);
void* helper_2bd008(void*, void*);
extern "C" void Auto_002b8e34(void* arg0, void* arg1) __asm__("Auto_002b8e34");
extern "C" void Auto_002b8e34(void* arg0, void* arg1) {
uint8_t* c = (uint8_t*)arg1; if (c[0x1a] != 0) { c[0x1b] = 1; int32_t count = *(int32_t*)(c + 8); int32_t i = 0; while (i < count) { void* elem = *(void**)(c + (uintptr_t)i * 4); if (elem == arg0) { *(void**)(c + (uintptr_t)i * 4) = 0; return; } ++i; } } else { int32_t count = *(int32_t*)(c + 8); int32_t i = 0; while (i < count) { void* elem = *(void**)(c + (uintptr_t)i * 4); if (elem != 0) { if (elem != arg0) { helper_25f210(elem, 1); helper_25e5c4(elem); } *(void**)(c + (uintptr_t)i * 4) = 0; } count = *(int32_t*)(c + 8); ++i; } } c[0x17] = 0; c[0x15] = 0; *(int32_t*)(c + 8) = 0; helper_2bd008(helper_2bccdc(), c); c[0x14] = 0; void (*fp)(void*, int32_t, void*) = *(void (**)(void*, int32_t, void*))(c + 0x0c); if (fp != 0) { void* r2 = *(void**)(c + 0x10); fp(c, 3, r2); }
}
