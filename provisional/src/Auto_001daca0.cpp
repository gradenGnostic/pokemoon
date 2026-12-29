// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void*, uint32_t);
void FUN_001823e0(void*);
void* FUN_00190d9c(uint32_t);
void* FUN_001b20e4(void*, uint32_t, uint32_t);
void FUN_001b1fb0(void*);
extern "C" uint32_t Auto_001daca0(void* arg0, uint32_t arg1) __asm__("Auto_001daca0");
extern "C" uint32_t Auto_001daca0(void* arg0, uint32_t arg1) {
void* self = arg0;
uint32_t param = arg1;
void* looked = FUN_00232050(self, param);
void* r6 = reinterpret_cast<void*>((looked ? *reinterpret_cast<uintptr_t*>(reinterpret_cast<uintptr_t>(looked) + 0xc) : 0) + 0x50);
reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void***>(r6))[2])(r6);
if (*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 8)) {
    reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void***>(r6))[3])(r6);
    return 0;
}
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 8) = reinterpret_cast<void*>(static_cast<uintptr_t>(param));
uint8_t buf[8];
FUN_001823e0(buf);
uint32_t tlo = *reinterpret_cast<uint32_t*>(buf);
uint32_t thi = *reinterpret_cast<uint32_t*>(buf + 4);
int32_t g = *reinterpret_cast<int32_t*>(*reinterpret_cast<uintptr_t*>(0x001DADB0) + 0x100);
uint32_t glo = static_cast<uint32_t>(g);
uint32_t ghi = (g < 0) ? 0xFFFFFFFFu : 0u;
uint32_t nlo = tlo + glo;
uint32_t carry = (nlo < tlo) ? 1u : 0u;
uint32_t nhi = thi + ghi + carry;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x70) = nlo;
*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(self) + 0x74) = nhi;
void* obj = FUN_00190d9c(0x2c);
if (obj) {
    obj = FUN_001b20e4(obj, 5, 0);
    *reinterpret_cast<uintptr_t*>(obj) = *reinterpret_cast<uintptr_t*>(0x001DADB4);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(obj) + 0x28) = self;
    *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(obj) + 0x24) = 0;
    FUN_001b1fb0(obj);
}
*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(self) + 0x10) = obj;
reinterpret_cast<void(*)(void*)>((*reinterpret_cast<void***>(r6))[3])(r6);
return 1;
}
