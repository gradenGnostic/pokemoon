// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00358090(void*);
extern "C" void Auto_003bd9d0(void* arg0) __asm__("Auto_003bd9d0");
extern "C" void Auto_003bd9d0(void* arg0) {
void* m = *(void**)((uint8_t*)arg0 + 0x28); if (m != 0) { void** vt = *(void***)m; ((void (*)(void*))vt[2])(m); FUN_00358090(*(void**)((uint8_t*)arg0 + 0x2C)); *(void**)((uint8_t*)arg0 + 0x28) = 0; *(void**)((uint8_t*)arg0 + 0x2C) = 0; }
}
