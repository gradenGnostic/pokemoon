// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00486bb4(void* arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_00486d48(void* arg0, uint32_t arg1);
uint32_t FUN_00486d18(void* arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_00358160(void* arg0, uint32_t arg1, uint32_t arg2);
uint32_t FUN_002ad910(void* arg0, const void* arg1);
extern "C" uint32_t Auto_0035c938(void* arg0) __asm__("Auto_0035c938");
extern "C" uint32_t Auto_0035c938(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* sl = self + 0x53C;
uint32_t vc = *(uint32_t*)(self + 0xC);
uint32_t r8v = FUN_00486bb4(sl, vc, 0);
uint32_t sbv = FUN_00486d48(sl, vc);
uint32_t r7v = FUN_00486d18(sl, vc, 0x8000);
void* v8 = *(void**)(self + 8);
*(uint32_t*)(self + 0x850) = FUN_00358160(v8, r8v, 0x20);
*(uint32_t*)(self + 0x854) = FUN_00358160(v8, sbv, 0x20);
*(uint32_t*)(self + 0x858) = FUN_00358160(v8, r7v, 0x20);
struct {
    uint32_t f0;
    void* f4;
    uint32_t f8;
    uint32_t fc;
    uint32_t f10;
    uint32_t f14;
    uint32_t f18;
    uint32_t f1c;
    uint32_t f20;
} s = {};
s.f0 = *(uint32_t*)(self + 0xC);
s.f4 = self + 0x31C;
s.f8 = *(uint32_t*)(self + 0x850);
s.fc = r8v;
s.f10 = *(uint32_t*)(self + 0x854);
s.f14 = sbv;
s.f18 = *(uint32_t*)(self + 0x858);
s.f1c = r7v;
return FUN_002ad910(sl, &s);
}
