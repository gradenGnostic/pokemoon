// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001e0d58(uint32_t*);
void FUN_002feaa8(void*);
extern "C" void Auto_001e0d28(uint32_t* arg0) __asm__("Auto_001e0d28");
extern "C" void Auto_001e0d28(uint32_t* arg0) {
void* r0 = FUN_001e0d58(arg0); if (r0 == 0) return; void* r1 = (void*)(*(uintptr_t*)((uint8_t*)r0 - 8)); r0 = (uint8_t*)r0 - 8; if (r1 != 0) { ((void (*)(void*))r1)(r0); return; } FUN_002feaa8(r0);
}
