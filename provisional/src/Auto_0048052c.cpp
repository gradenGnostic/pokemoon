// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0048052c(void* arg0, void* arg1) __asm__("Auto_0048052c");
extern "C" void Auto_0048052c(void* arg0, void* arg1) {
void* p = *(void**)((uint8_t*)arg1 + 0x1c); void* vt = *(void**)p; ((void(*)(void*))*(void**)((uint8_t*)vt + 8))(p); uint32_t* src = (uint32_t*)((uint8_t*)arg1 + 0x44); *(uint32_t*)arg0 = src[0]; *(uint32_t*)((uint8_t*)arg0 + 4) = src[1]; *(uint32_t*)((uint8_t*)arg0 + 8) = src[2]; void* vt2 = *(void**)p; ((void(*)(void*))*(void**)((uint8_t*)vt2 + 0xc))(p);
}
