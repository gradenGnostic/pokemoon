// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0017caa8(void* arg0) __asm__("Auto_0017caa8");
extern "C" void Auto_0017caa8(void* arg0) {
void* p = ((void*(*)(void*))(uintptr_t)0x0017CAD8)(arg0); if (p != 0) { uint8_t* q = (uint8_t*)p - 8; void* fp = *(void**)q; if (fp != 0) { ((void(*)(void*))(uintptr_t)fp)(q); } else { ((void(*)(void*))(uintptr_t)0x002FEAA8)(q); } }
}
