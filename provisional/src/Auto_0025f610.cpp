// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_0025f648;
void svc_0x23(uint32_t);
void FUN_0030181c(uint32_t*);
extern "C" void Auto_0025f610(uint32_t* arg0) __asm__("Auto_0025f610");
extern "C" void Auto_0025f610(uint32_t* arg0) {
arg0[0] = static_cast<uint32_t>(reinterpret_cast<uintptr_t>(DAT_0025f648));
uint32_t handle = arg0[5];
if (handle != 0) svc_0x23(handle);
arg0[5] = 0;
FUN_0030181c(arg0);
}
