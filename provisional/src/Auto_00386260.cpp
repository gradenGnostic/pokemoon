// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0010f52c(void*);
void FUN_0010f534(void*);
void FUN_0010f53c(void*);
void FUN_0010f544(void*);
void FUN_0010f54c(void*);
void FUN_0010f554(void*);
void FUN_0010f55c(void*);
void FUN_0010f564(void*);
void FUN_0010f56c(void*);
void FUN_00386c64(void*, uint32_t, uint32_t, uint32_t);
uintptr_t FUN_004a3220(void*);
void FUN_00385310(void*, uintptr_t);
void FUN_0010f574(void*);
void FUN_00380778(uintptr_t);
uint32_t FUN_00394c54(void*);
uint32_t FUN_00395e90(void*);
uint8_t* FUN_0049e1d8(void*, uint16_t);
extern "C" uint32_t Auto_00386260(void* arg0) __asm__("Auto_00386260");
extern "C" uint32_t Auto_00386260(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint8_t* obj0 = reinterpret_cast<uint8_t*>(*reinterpret_cast<const uintptr_t*>(self));
uint8_t* p = reinterpret_cast<uint8_t*>(*reinterpret_cast<const uintptr_t*>(obj0 + 0x30));
uint8_t* a0 = reinterpret_cast<uint8_t*>(*reinterpret_cast<const uintptr_t*>(obj0 + 0x24));
uint8_t flag = *p;
uint8_t* r7 = reinterpret_cast<uint8_t*>(*reinterpret_cast<const uintptr_t*>(a0 + 0x4c));
uint8_t* r6 = reinterpret_cast<uint8_t*>(*reinterpret_cast<const uintptr_t*>(a0 + 0x50));
if (flag != 0) {
    uint8_t* q = reinterpret_cast<uint8_t*>(*reinterpret_cast<const uintptr_t*>(p + 0x7c));
    FUN_0010f52c(q);
    FUN_0010f534(q);
    FUN_0010f53c(q);
    FUN_0010f544(q);
    FUN_0010f54c(q);
    FUN_0010f554(q);
    FUN_0010f55c(q);
    FUN_0010f564(q);
    FUN_0010f56c(q);
} else {
    FUN_00386c64(arg0, 1, 0, 0);
    uint8_t* obj_else = reinterpret_cast<uint8_t*>(*reinterpret_cast<const uintptr_t*>(self));
    uintptr_t t = FUN_004a3220(obj_else);
    FUN_00385310(p, t);
}
uint8_t* obj3 = reinterpret_cast<uint8_t*>(*reinterpret_cast<const uintptr_t*>(self));
uint8_t* a3 = reinterpret_cast<uint8_t*>(*reinterpret_cast<const uintptr_t*>(obj3 + 0x24));
uintptr_t sel;
if (*reinterpret_cast<const uintptr_t*>(a3 + 0x108) != 0) {
    if (*reinterpret_cast<const uintptr_t*>(a3 + 0x10c) != 0) {
        sel = *reinterpret_cast<const uintptr_t*>(a3 + 0x1484);
    } else {
        sel = *reinterpret_cast<const uintptr_t*>(a3 + 0xf4);
    }
} else {
    sel = *reinterpret_cast<const uintptr_t*>(a3 + 0xf4);
}
if (sel != 0) {
    FUN_0010f574(reinterpret_cast<void*>(sel));
}
FUN_00386c64(arg0, 0, 2, 1);
uint8_t* obj4 = reinterpret_cast<uint8_t*>(*reinterpret_cast<const uintptr_t*>(self));
uintptr_t f34 = *reinterpret_cast<const uintptr_t*>(obj4 + 0x34);
FUN_00380778(f34);
uint16_t at_r7 = *reinterpret_cast<const uint16_t*>(r7);
uint16_t at_self4 = *reinterpret_cast<const uint16_t*>(self + 4);
if (at_r7 != at_self4) {
    FUN_00394c54(r6);
    return FUN_00395e90(r7);
}
uint8_t* ret = FUN_0049e1d8(r7, *reinterpret_cast<const uint16_t*>(self + 6));
uint16_t at_r6 = *reinterpret_cast<const uint16_t*>(r6);
uint16_t at_ret2 = *reinterpret_cast<const uint16_t*>(ret + 2);
if (at_r6 == at_ret2) {
    return static_cast<uint32_t>(at_ret2);
}
return FUN_00394c54(r6);
}
