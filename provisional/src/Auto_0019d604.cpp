// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
void FUN_0019d4d0(void*, int32_t);
extern "C" uint32_t Auto_0019d604(uint32_t* arg0) __asm__("Auto_0019d604");
extern "C" uint32_t Auto_0019d604(uint32_t* arg0) {
uint8_t* p = reinterpret_cast<uint8_t*>(arg0); void* t = FUN_00232050(); if (t != 0) t = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(t) + 0xc); void* r4 = reinterpret_cast<uint8_t*>(t) + 0x50; void** vt = *reinterpret_cast<void***>(r4); reinterpret_cast<void(*)(void*)>(vt[2])(r4); vt = *reinterpret_cast<void***>(p); reinterpret_cast<void(*)(void*)>(vt[7])(arg0); FUN_0019d4d0(arg0, 0); vt = *reinterpret_cast<void***>(r4); reinterpret_cast<void(*)(void*)>(vt[3])(r4); return 1;
}
