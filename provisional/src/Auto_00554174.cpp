// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef int32_t (*VFunc54)(void*, void*, void*, void*, uint32_t);
extern uint8_t* FUN_00232050(void);
extern int32_t FUN_001E12D4(uint32_t a0, uint32_t a1);
extern void FUN_001E1964(uint32_t a0, uint32_t a1, uint32_t a2);
extern void FUN_002300B8(void* a0);
extern uint8_t* FUN_0017A570(uint32_t a0);
extern void FUN_001B9C80(void* a0, void* a1, void* a2);
extern uint8_t* FUN_00240C90(void* a0, void* a1);
extern void FUN_00552FEC(void* a0, void* a1);
extern const uint32_t LIT_005542B0;
extern const uint32_t LIT_005542B4;
extern const uint32_t LIT_005542B8;
extern const uint32_t LIT_005542C0;
extern const uint32_t LIT_005542C4;
extern uint8_t DAT_005542BC;
extern "C" void Auto_00554174(void* arg0) __asm__("Auto_00554174");
extern "C" void Auto_00554174(void* arg0) {
uint8_t* const self = reinterpret_cast<uint8_t*>(arg0);
uint32_t stack[12];
uint8_t* const sp = reinterpret_cast<uint8_t*>(stack);

uint8_t* global = FUN_00232050();
uint32_t v10 = *reinterpret_cast<uint32_t*>(global + 0x10);
uint32_t v68 = *reinterpret_cast<uint32_t*>(self + 0x68);
if (FUN_001E12D4(v10, v68) == 0) {
    *reinterpret_cast<uint32_t*>(sp + 0x00) = LIT_005542C0;
    uint8_t* msg = FUN_00240C90(sp + 0x20, sp);
    FUN_00552FEC(self, msg);
    return;
}

*reinterpret_cast<uint32_t*>(sp + 0x08) = LIT_005542B0;
sp[0x0c] = 0;
*reinterpret_cast<uint32_t*>(sp + 0x10) = *reinterpret_cast<uint32_t*>(self + 0x130);
*reinterpret_cast<uint32_t*>(sp + 0x14) = *reinterpret_cast<uint32_t*>(self + 0x134);
uint32_t diff = *reinterpret_cast<uint32_t*>(self + 0x3e4) - *reinterpret_cast<uint32_t*>(self + 0x3e0);
*reinterpret_cast<uint16_t*>(sp + 0x18) = static_cast<uint16_t>((diff << 14) >> 16);
*reinterpret_cast<uint32_t*>(sp + 0x00) = *reinterpret_cast<uint32_t*>(self + 0x3f8);

uint8_t* obj70 = *reinterpret_cast<uint8_t**>(self + 0x70);
uint8_t* vtable = *reinterpret_cast<uint8_t**>(obj70);
void* fn_bits = *reinterpret_cast<void**>(vtable + 0x54);
VFunc54 vfn = reinterpret_cast<VFunc54>(fn_bits);
int32_t virt_result = vfn(obj70, self + 0x80, sp + 0x08, self + 0x110, *reinterpret_cast<uint32_t*>(self + 0x3f8));
if (virt_result == 0) {
    *reinterpret_cast<uint32_t*>(sp + 0x00) = LIT_005542C4;
    uint8_t* msg = FUN_00240C90(sp + 0x20, sp);
    FUN_00552FEC(self, msg);
    return;
}

global = FUN_00232050();
v10 = *reinterpret_cast<uint32_t*>(global + 0x10);
FUN_001E1964(v10, *reinterpret_cast<uint32_t*>(self + 0x68), *reinterpret_cast<uint32_t*>(self + 0xc4));
FUN_002300B8(self);
uint8_t* obj = FUN_0017A570(0x10u);
if (obj != 0) {
    uint8_t* base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(LIT_005542B4));
    uint32_t v188 = *reinterpret_cast<uint32_t*>(base + 0x188);
    uint32_t v18c = *reinterpret_cast<uint32_t*>(base + 0x18c);
    *reinterpret_cast<uint32_t*>(obj + 0x04) = v188;
    *reinterpret_cast<uint32_t*>(obj + 0x00) = LIT_005542B8;
    *reinterpret_cast<uint32_t*>(obj + 0x08) = v18c;
    *reinterpret_cast<uint8_t**>(obj + 0x0c) = &DAT_005542BC;
}
FUN_001B9C80(self, self + 0x80, obj);
}
