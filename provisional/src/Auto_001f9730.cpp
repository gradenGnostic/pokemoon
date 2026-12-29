// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_001f978c;
extern void* DAT_001f9790;
void FUN_002feaa8(void*);
extern "C" void Auto_001f9730(void* arg0) __asm__("Auto_001f9730");
extern "C" void Auto_001f9730(void* arg0) {
void* r4 = arg0; *(void**)arg0 = DAT_001f978c; void* r1 = *(void**)((uint8_t*)arg0 + 0x70); if (r1 != (void*)0) { void* r0 = *(void**)r1; void* r2 = *(void**)((uint8_t*)r0 + 0x04); ((void(*)(void*))r2)(r1); } *(void**)r4 = DAT_001f9790; *(uint32_t*)((uint8_t*)r4 + 0x04) = 0u; void* r1b = *(void**)((uint8_t*)r4 - 0x08); void* r0b = (void*)((uint8_t*)r4 - 0x08); if (r1b != (void*)0) { ((void(*)(void*))r1b)(r0b); } else { FUN_002feaa8(r0b); }
}
