// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_0029dfb4(void*);
extern float g_0034fb9c_0;
extern "C" void Auto_0034fb9c(uint8_t* arg0) __asm__("Auto_0034fb9c");
extern "C" void Auto_0034fb9c(uint8_t* arg0) {
arg0[0] = 0;
arg0[1] = 0;
arg0[2] = 0;
arg0[3] = 0;
arg0[4] = 0;
*(uint32_t*)((uintptr_t)arg0 + 8) = 0;
sub_0029dfb4((void*)((uintptr_t)arg0 + 12));
*(float*)((uintptr_t)arg0 + 0x1c) = g_0034fb9c_0;
*(uint32_t*)((uintptr_t)arg0 + 0x20) = 0;
}
