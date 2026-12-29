// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00232050();
extern "C" int32_t FUN_001e12d4(void* arg0, void* arg1);
extern "C" void FUN_0017c760(void* arg0);
extern "C" void* FUN_00236e78(void* dst, void* src);
extern "C" void FUN_00236f84(void* arg0);
extern "C" void* FUN_00240c90(void* dst, void* src);
extern "C" void* FUN_00551194(void* self, void* arg1);
extern "C" void FUN_001e1964(void* arg0, void* arg1, void* arg2);
extern "C" void FUN_002300b8(void* arg0);
extern "C" void* FUN_0017a570(uint32_t size);
extern "C" void* FUN_001b9c80(void* self, void* arg1, void* arg2);
extern uint32_t DAT_00551E5C;
extern uint32_t DAT_00551E60;
extern uintptr_t DAT_00551E64;
extern uint32_t DAT_00551E68;
extern uint8_t DAT_00551E6C[];
extern "C" void* Auto_00551cdc(void* arg0) __asm__("Auto_00551cdc");
extern "C" void* Auto_00551cdc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* ctx = (uint8_t*)FUN_00232050();
void* ctxField = *(void**)(ctx + 0x10);
void* self68 = *(void**)(self + 0x68);
if (FUN_001e12d4(ctxField, self68) == 0) {
    uint32_t tmpC = DAT_00551E60;
    uint8_t tmp0[16];
    void* r = FUN_00240c90(tmp0, &tmpC);
    return FUN_00551194(self, r);
}
FUN_0017c760(self + 0x80);
void* obj6c = *(void**)(self + 0x6C);
uint8_t tmp20[12];
void* r2arg = FUN_00236e78(tmp20, self + 0x138);
uint32_t v124 = *(uint32_t*)(self + 0x124);
uint32_t flag = (v124 >= 0xA) ? 1u : 0u;
void* vtable = *(void**)obj6c;
typedef int32_t (*VFunc)(void*, void*, void*, void*, uint32_t, uint32_t, void*, uint32_t, void*, uint32_t, void*, uint32_t);
VFunc vfn = *(VFunc*)((uint8_t*)vtable + 0x38);
int32_t vcallResult = vfn(
    obj6c,
    self + 0x80,
    r2arg,
    self + 0x100,
    *(uint32_t*)(self + 0x130),
    *(uint32_t*)(self + 0x134),
    self + 0xF8,
    *(uint32_t*)(self + 0x128),
    self + 0x108,
    *(uint32_t*)(self + 0x10C),
    self + 0x408,
    flag);
FUN_00236f84(tmp20);
if (vcallResult == 0) {
    uint32_t tmpC = DAT_00551E5C;
    uint8_t tmp0[16];
    void* r = FUN_00240c90(tmp0, &tmpC);
    return FUN_00551194(self, r);
}
uint8_t* ctx2 = (uint8_t*)FUN_00232050();
FUN_001e1964(*(void**)(ctx2 + 0x10), *(void**)(self + 0x68), *(void**)(self + 0xC4));
FUN_002300b8(self);
void* mem = FUN_0017a570(0x10u);
if (mem != 0) {
    uint8_t* m = (uint8_t*)mem;
    const uint32_t* src = (const uint32_t*)(uintptr_t)DAT_00551E64;
    *(uint32_t*)(m + 0) = DAT_00551E68;
    *(uint32_t*)(m + 4) = src[0];
    *(uint32_t*)(m + 8) = src[1];
    *(void**)(m + 12) = (void*)DAT_00551E6C;
}
return FUN_001b9c80(self, self + 0x80, mem);
}
