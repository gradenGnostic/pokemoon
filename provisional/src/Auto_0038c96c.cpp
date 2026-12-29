// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0038c96c(void* arg0, void* arg1) __asm__("Auto_0038c96c");
extern "C" void Auto_0038c96c(void* arg0, void* arg1) {
void* v = *(void**)arg0;
((void(*)(void*))*(void**)((uint8_t*)v + 0x1c))(arg0);
void* p = *(void**)((uint8_t*)arg1 + 0x24);
*(uint32_t*)((uint8_t*)arg0 + 0x18) = *(uint32_t*)((uint8_t*)p + 0x4c);
p = *(void**)((uint8_t*)arg1 + 0x24);
*(uint32_t*)((uint8_t*)arg0 + 0x1c) = *(uint32_t*)((uint8_t*)p + 0x50);
}
