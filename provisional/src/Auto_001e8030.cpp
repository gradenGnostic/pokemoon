// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001e8030(void* arg0, void* arg1) __asm__("Auto_001e8030");
extern "C" void Auto_001e8030(void* arg0, void* arg1) {
void* old = *(void**)((uint8_t*)arg0 + 0x74); if (old != 0) { uint32_t* ref = (uint32_t*)((uint8_t*)old + 4); uint32_t v = __atomic_sub_fetch(ref, 1u, __ATOMIC_ACQ_REL); if (v == 0) { uint8_t* flag = (uint8_t*)old + 8; if (*flag == 0) { *flag = 1; void (**vt)(void*) = (void (**)(void*))*(void**)old; vt[1](old); } } *(void**)((uint8_t*)arg0 + 0x74) = 0; } if (arg1 != 0) { *(void**)((uint8_t*)arg0 + 0x74) = arg1; __atomic_add_fetch((uint32_t*)((uint8_t*)arg1 + 4), 1u, __ATOMIC_RELAXED); }
}
