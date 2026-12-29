// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_035f17c(void*);
void FUN_030181c(void*);
void FUN_0108d58(void*);
uint32_t FUN_svc_0x24(void*, long long);
void FUN_svc_0x23(void*);
void FUN_0107750(uint32_t);
extern void* DAT_0035f0e8;
extern "C" uint32_t* Auto_0035f03c(void* arg0) __asm__("Auto_0035f03c");
extern "C" uint32_t* Auto_0035f03c(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
*reinterpret_cast<void**>(self) = DAT_0035f0e8;
void* r5 = *reinterpret_cast<void**>(self + 0x10);
uint32_t svc0 = FUN_svc_0x24(*reinterpret_cast<void**>(r5), -1LL);
if (svc0 & 0x80000000u) FUN_0107750(svc0);
*reinterpret_cast<uint8_t*>(static_cast<uint8_t*>(r5) + 4) = 1u;
void* p18 = *reinterpret_cast<void**>(self + 0x18);
FUN_035f17c(p18);
p18 = *reinterpret_cast<void**>(self + 0x18);
if (p18 != 0) { FUN_030181c(p18); *reinterpret_cast<void**>(self + 0x18) = 0; }
r5 = *reinterpret_cast<void**>(self + 0x10);
if (r5 != 0) {
    FUN_0108d58(r5);
    void* r0 = *reinterpret_cast<void**>(r5);
    if (r0 != 0) {
        FUN_svc_0x23(r0);
        *reinterpret_cast<void**>(r5) = 0;
    }
    FUN_030181c(r5);
    *reinterpret_cast<void**>(self + 0x10) = 0;
}
void* p14 = *reinterpret_cast<void**>(self + 0x14);
if (p14 != 0) {
    void* vt = *reinterpret_cast<void**>(p14);
    reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(static_cast<uint8_t*>(vt) + 0x04))(p14);
    *reinterpret_cast<void**>(self + 0x14) = 0;
}
return reinterpret_cast<uint32_t*>(self);
}
