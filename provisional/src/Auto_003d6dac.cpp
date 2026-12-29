// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003d6dac(void* arg0, uint32_t arg1, void* arg2) __asm__("Auto_003d6dac");
extern "C" void Auto_003d6dac(void* arg0, uint32_t arg1, void* arg2) {
void* p = *(void**)((uint8_t*)arg0 + 0x84);
if (p == 0) return;
void** vt = *(void***)p;
((void (*)(void*, void*))vt[1])(p, arg2);
}
