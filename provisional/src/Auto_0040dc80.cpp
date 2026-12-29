// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0040dc80(void* arg0) __asm__("Auto_0040dc80");
extern "C" void Auto_0040dc80(void* arg0) {
uint32_t* vtable = (uint32_t*)*(uint32_t*)arg0;
((void(*)(void*, void*, uint32_t))vtable[27])((void*)arg0, (void*)*(uint32_t*)((uint8_t*)arg0 + 0xe8), 10);
vtable = (uint32_t*)*(uint32_t*)arg0;
((void(*)(void*, void*, uint32_t))vtable[27])((void*)arg0, (void*)0, 10);
}
