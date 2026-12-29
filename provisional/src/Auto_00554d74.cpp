// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00554da4(void* arg0);
void* FUN_002feaa8(void* arg0);
extern "C" void* Auto_00554d74(void* arg0) __asm__("Auto_00554d74");
extern "C" void* Auto_00554d74(void* arg0) {
void* r0 = FUN_00554da4(arg0); if (r0 == 0) return 0; uint8_t* p = (uint8_t*)r0 - 8; uint32_t fn = *(uint32_t*)p; if (fn == 0) return FUN_002feaa8(p); return ((void* (*)(void*))(uintptr_t)fn)((void*)p);
}
