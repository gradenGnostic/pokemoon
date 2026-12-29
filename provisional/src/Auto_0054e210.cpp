// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*VirtualFn)(uint8_t*);
extern uint8_t* FUN_00232050();
extern uint8_t* FUN_0017a570(uint32_t);
extern void FUN_00228600(uint8_t*, uint8_t*);
extern uintptr_t FUN_00190d9c(uint8_t*);
extern void FUN_002fec20(uintptr_t, uint32_t*, uint8_t*);
extern uint8_t* FUN_001e12d4(uint8_t*, uint32_t);
extern void FUN_001e8030(uint8_t*, uintptr_t);
extern void FUN_001b9e24(uint8_t*, uintptr_t*, uintptr_t, uintptr_t);
extern void FUN_00240c5c(uint8_t*, uint8_t*);
extern uintptr_t DAT_0054e35c;
extern uintptr_t* DAT_0054e360;
extern uint32_t DAT_0054e364;
extern uintptr_t DAT_0054e368;
extern "C" void Auto_0054e210(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint8_t* arg4, uint32_t arg5, uint8_t arg6, uint32_t arg7, uint64_t arg8, uint64_t arg9, uint32_t arg10, uint32_t* arg11, int32_t arg12) __asm__("Auto_0054e210");
extern "C" void Auto_0054e210(uint8_t* arg0, uint8_t* arg1, uint32_t arg2, uint32_t arg3, uint8_t* arg4, uint32_t arg5, uint8_t arg6, uint32_t arg7, uint64_t arg8, uint64_t arg9, uint32_t arg10, uint32_t* arg11, int32_t arg12) {
VirtualFn vcall;
uint8_t* obj = arg1;
uint8_t* g1 = FUN_00232050();
uintptr_t r7_addr;
if (g1 != 0) {
    uint8_t* q = *reinterpret_cast<uint8_t**>(g1 + 0xc);
    r7_addr = reinterpret_cast<uintptr_t>(q) + 0x50;
} else {
    r7_addr = 0x50;
}
uint8_t* r7 = reinterpret_cast<uint8_t*>(r7_addr);
uint8_t* vt = *reinterpret_cast<uint8_t**>(r7);
vcall = *reinterpret_cast<VirtualFn*>(vt + 8);
vcall(r7);

*reinterpret_cast<uint32_t*>(obj + 0x68) = arg2;
*reinterpret_cast<uint32_t*>(obj + 0x6c) = arg3;
uint8_t* alloc = FUN_0017a570(4);
if (alloc != 0) {
    *reinterpret_cast<uintptr_t*>(alloc) = DAT_0054e35c;
}
*reinterpret_cast<uint8_t**>(obj + 0x70) = alloc;

*reinterpret_cast<uint32_t*>(obj + 0x88) = static_cast<uint32_t>(arg9 >> 32);
FUN_00228600(obj + 0x108, arg4);

*reinterpret_cast<uint32_t*>(obj + 0x7c) = arg5;
*reinterpret_cast<uint8_t*>(obj + 0x74) = arg6;
*reinterpret_cast<uint32_t*>(obj + 0x78) = arg7;
*reinterpret_cast<uint32_t*>(obj + 0x8c) = arg10;
*reinterpret_cast<uint32_t*>(obj + 0x1a4) = static_cast<uint32_t>(arg9);

*reinterpret_cast<uint32_t*>(obj + 0x80) = static_cast<uint32_t>(arg8);
*reinterpret_cast<uint32_t*>(obj + 0x84) = static_cast<uint32_t>(arg8 >> 32);

if (arg11 != 0) {
    if (arg12 == 0) {
        *reinterpret_cast<uint32_t**>(obj + 0x1ec) = arg11;
    } else {
        uint8_t* src = *reinterpret_cast<uint8_t**>(arg4 + 8);
        uintptr_t v = FUN_00190d9c(src);
        *reinterpret_cast<uintptr_t*>(obj + 0x1e8) = v;
        FUN_002fec20(v, arg11, src);
    }
}

uint8_t* g2 = FUN_00232050();
uint8_t* p10 = *reinterpret_cast<uint8_t**>(g2 + 0x10);
uint8_t* o12 = FUN_001e12d4(p10, *reinterpret_cast<uint32_t*>(obj + 0x68));
uintptr_t f74 = *reinterpret_cast<uintptr_t*>(o12 + 0x74);
FUN_001e8030(obj + 0x90, f74);

uintptr_t desc[4];
uintptr_t* p360 = DAT_0054e360;
desc[0] = DAT_0054e368;
desc[1] = p360[0];
desc[2] = p360[1];
desc[3] = reinterpret_cast<uintptr_t>(&DAT_0054e364);
FUN_001b9e24(obj, desc, desc[1], desc[2]);

uint8_t flag = 1;
FUN_00240c5c(arg0, &flag);

uint8_t* vt2 = *reinterpret_cast<uint8_t**>(r7);
vcall = *reinterpret_cast<VirtualFn*>(vt2 + 0xc);
vcall(r7);
}
