// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_001461b8(void* arg0, void* arg1, void* arg2) __asm__("Auto_001461b8");
extern "C" void* Auto_001461b8(void* arg0, void* arg1, void* arg2) {
void* t = *(void**)((uint8_t*)arg2 + 4);
void* f = *(void**)((uint8_t*)t + 12);
return ((void*(*)(void*, void*, void*))f)(arg0, arg1, arg2);
}
