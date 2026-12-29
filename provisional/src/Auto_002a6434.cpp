// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002a6434(void* arg0) __asm__("Auto_002a6434");
extern "C" void Auto_002a6434(void* arg0) {
void* r5 = (uint8_t*)arg0 + 8; void* r4 = *(void**)((uint8_t*)arg0 + 8); while (r4 != r5) { void* r1 = *(void**)((uint8_t*)r4 - 4); void* r0 = (uint8_t*)r4 - 4; void* fp = *(void**)((uint8_t*)r1 + 0x44); reinterpret_cast<void(*)(void*)>((uintptr_t)fp)(r0); r4 = *(void**)r4; } return;
}
