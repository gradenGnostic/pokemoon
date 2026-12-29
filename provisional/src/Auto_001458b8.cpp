// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_001458b8(void* arg0) __asm__("Auto_001458b8");
extern "C" void* Auto_001458b8(void* arg0) {
if (arg0 == 0) return (void*)*(const uint32_t*)(0x001458E4);
void* v = *(void**)arg0;
if (v != 0) v = *(void**)((uint8_t*)v + 8);
if (v == 0) return (void*)*(const uint32_t*)(0x001458E8);
return ((void*(*)(void*))v)(arg0);
}
