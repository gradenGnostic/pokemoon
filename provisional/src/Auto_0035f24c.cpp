// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0035f24c(void* arg0) __asm__("Auto_0035f24c");
extern "C" void Auto_0035f24c(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 4);
void* vt = *(void**)p;
void* fn = *(void**)((uint8_t*)vt + 0x10);
((void (*)(void*))fn)(p);
}
