// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001afdec(void* arg0) __asm__("Auto_001afdec");
extern "C" void Auto_001afdec(void* arg0) {
void* r0 = *(void**)((uint8_t*)arg0 + 0x78); if (r0 != (void*)0) { uint32_t* r3 = (uint32_t*)((uint8_t*)r0 + 0x04); uint32_t r1 = --*r3; if (r1 == 0u) { if (*(uint8_t*)((uint8_t*)r0 + 0x08) == 0u) { *(uint8_t*)((uint8_t*)r0 + 0x08) = 1u; void* vt = *(void**)r0; void* fn = *(void**)((uint8_t*)vt + 0x04); ((void(*)(void*))fn)(r0); } } } *(void**)((uint8_t*)arg0 + 0x78) = (void*)0;
}
