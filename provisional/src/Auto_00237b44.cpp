// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00237b44(uint32_t* arg0, uint8_t* arg1, uint32_t arg2, int32_t arg3, uint8_t arg4, double arg5) __asm__("Auto_00237b44");
extern "C" void Auto_00237b44(uint32_t* arg0, uint8_t* arg1, uint32_t arg2, int32_t arg3, uint8_t arg4, double arg5) {
uint8_t* r4 = arg1;
void* mgr = reinterpret_cast<void*(*)()>((uintptr_t)0x232050)();
uint32_t base = mgr ? *(uint32_t*)((uint8_t*)mgr + 0xc) : 0;
uint8_t* r5 = (uint8_t*)(uintptr_t)(base + 0x50);
void** vt = *(void***)r5;
reinterpret_cast<void(*)(void*)>((uintptr_t)vt[2])(r5);
*(uint32_t*)(r4 + 0x68) = arg2;
reinterpret_cast<void(*)(uint8_t*,int32_t)>((uintptr_t)0x2370ac)(r4 + 0x70, arg3);
r4[0x78] = arg4;
*(double*)(r4 + 0x8c) = arg5;
double tmp = *(double*)(uintptr_t)*(uint32_t*)(uintptr_t)0x00237C0C;
uint8_t local[8];
reinterpret_cast<void(*)(uint8_t*)>((uintptr_t)0x1823e0)(local);
*(double*)(r4 + 0x40) = *(double*)local;
*(double*)(r4 + 0x50) = tmp;
*(uint32_t*)(r4 + 0x58) = *(uint32_t*)(uintptr_t)0x00237C08;
arg0[0] = *(uint32_t*)(uintptr_t)0x00237C10;
arg0[1] = *(uint32_t*)(uintptr_t)0x00237C14;
arg0[2] = 0x81;
void** vt2 = *(void***)r5;
reinterpret_cast<void(*)(void*)>((uintptr_t)vt2[3])(r5);
}
