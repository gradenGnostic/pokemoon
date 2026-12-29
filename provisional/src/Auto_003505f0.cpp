// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_003505f0(void* arg0) __asm__("Auto_003505f0");
extern "C" void* Auto_003505f0(void* arg0) {
uint8_t* obj = (uint8_t*)arg0; void* m1 = *(void**)(obj + 4); *(void**)obj = *(void**)(uintptr_t)0x00350644; if (m1 != 0) { void** vt = *(void***)m1; ((void(*)(void*))vt[1])(m1); *(void**)(obj + 4) = 0; } void* m2 = *(void**)(obj + 8); if (m2 != 0) { void** vt = *(void***)m2; ((void(*)(void*))vt[1])(m2); *(void**)(obj + 8) = 0; } return arg0;
}
