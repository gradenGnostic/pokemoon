// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002328c8(uint32_t);
extern "C" void* FUN_0017a570(uint32_t);
extern "C" void FUN_00232930(void*);
extern "C" uint32_t Auto_003f70c0(uint32_t* arg0) __asm__("Auto_003f70c0");
extern "C" uint32_t Auto_003f70c0(uint32_t* arg0) {
uint32_t* o = arg0;
uint32_t c = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x003F7128));
FUN_002328c8(c);
uint32_t* p = (uint32_t*)FUN_0017a570(0x58u);
if (p != 0) FUN_00232930(p);
o[76] = (uint32_t)p;
uint32_t** v = (uint32_t**)p;
uint32_t r = ((uint32_t(*)(uint32_t*))v[4])(p);
if (r != 0) {
    ((uint8_t*)o)[0x1d4] = 0;
    return 1;
}
uint32_t* q = (uint32_t*)o[76];
if (q != 0) {
    uint32_t** vq = (uint32_t**)q;
    ((void(*)(uint32_t*))vq[1])(q);
    o[76] = 0;
}
return 0;
}
