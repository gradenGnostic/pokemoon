// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0022b43c(uint8_t* a0, void* a1, void* a2, void* a3);
extern "C" void* Auto_00213310(uint8_t* arg0, void* arg1, uint32_t arg2, void* arg3) __asm__("Auto_00213310");
extern "C" void* Auto_00213310(uint8_t* arg0, void* arg1, uint32_t arg2, void* arg3) {
uintptr_t saved[2];
saved[0] = (uintptr_t)arg2;
saved[1] = (uintptr_t)arg3;
return FUN_0022b43c(arg0 + 0x9c, arg1, (void*)saved, arg3);
}
