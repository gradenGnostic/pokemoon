// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_0051c5fc_state;
void FUN_001176b0(uint32_t, void*);
extern "C" void* Auto_0051c5fc(uint32_t arg0, void* arg1) __asm__("Auto_0051c5fc");
extern "C" void* Auto_0051c5fc(uint32_t arg0, void* arg1) {
uint32_t state = g_0051c5fc_state;
uint32_t hi = state >> 16;
uint32_t lo = state & 0xFFFFu;
g_0051c5fc_state = state * 0x41C64E6Du + 0x3039u;
uint32_t r = (hi * 0x41C6u) << 16;
r += hi * 0x4E6Du;
r += lo * 0x41C6u;
r += (lo * 0x4E6Du + 0x3039u) >> 16;
r &= 0x7FFFFFFFu;
void* ptr = *(void**)((uint8_t*)arg1 + 4);
if (ptr != 0) { FUN_001176b0(r, ptr); return ptr; }
return (void*)(uintptr_t)r;
}
