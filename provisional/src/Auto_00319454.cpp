// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0031a3b0(void* arg0);
void* FUN_00491604(void* arg0, uint32_t arg1);
void* FUN_0031a338(void* arg0);
extern "C" void* Auto_00319454(void* arg0, uint32_t arg1) __asm__("Auto_00319454");
extern "C" void* Auto_00319454(void* arg0, uint32_t arg1) {
FUN_0031a3b0(arg0);
{
    uint8_t* v0 = (uint8_t*)FUN_00491604(arg0, 1);
    uint32_t v = *(uint32_t*)(v0 + 0x34);
    v = (v & ~0x7c00u) | ((arg1 << 10) & 0x7c00u);
    *(uint32_t*)(v0 + 0x34) = v;
}
return FUN_0031a338(arg0);
}
