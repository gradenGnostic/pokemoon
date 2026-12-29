// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00232050(void*);
extern "C" void FUN_002370ac(void*, int32_t);
extern "C" void* FUN_0017a570(uint32_t);
extern "C" uintptr_t FUN_0018a50c(void*, void*, uintptr_t, uint32_t);
extern "C" void FUN_001b9e24(void*, void*);
extern "C" void FUN_00240c5c(void*, const void*);
extern "C" void FUN_00240c90(void*, const void*);
extern "C" uintptr_t DAT_001F992C;
extern "C" uintptr_t DAT_001F9930;
extern "C" uintptr_t DAT_001F9934;
extern "C" uintptr_t DAT_001F9938;
extern "C" uint8_t DAT_001F993C;
extern "C" uint32_t DAT_001F9940;
extern "C" void Auto_001f97e0(void* arg0, void* arg1, int32_t arg2, int32_t arg3, uint8_t arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_001f97e0");
extern "C" void Auto_001f97e0(void* arg0, void* arg1, int32_t arg2, int32_t arg3, uint8_t arg4, uint32_t arg5, uint32_t arg6) {
typedef void (*QVirtualFn)(void*);
uint32_t pair[2] = { arg5, arg6 };
uint32_t v16 = arg5;
uint32_t v17 = arg6;
void* r1 = FUN_00232050(pair);
uintptr_t lock_base = 0;
if (r1 != 0) {
    lock_base = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(r1) + 0xc);
}
void* r5 = reinterpret_cast<void*>(lock_base + 0x50);
uintptr_t lock_vt = *reinterpret_cast<uintptr_t*>(r5);
uintptr_t lock_acquire = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(lock_vt) + 8);
reinterpret_cast<QVirtualFn>(lock_acquire)(r5);
uint8_t* r4 = reinterpret_cast<uint8_t*>(arg1);
*reinterpret_cast<int32_t*>(r4 + 0x6c) = arg2;
FUN_002370ac(r4 + 0x70, arg3);
r4[0x78] = arg4;
*reinterpret_cast<uint32_t*>(r4 + 0x7c) = v16;
*reinterpret_cast<uint32_t*>(r4 + 0x104) = v17;
uint8_t* r6 = reinterpret_cast<uint8_t*>(FUN_0017a570(8));
if (r6 != 0) {
    r6[4] = 1;
    *reinterpret_cast<uintptr_t*>(r6) = DAT_001F992C;
}
uintptr_t r7 = FUN_0018a50c(r6, r4 + 0x108, DAT_001F9930, 4u);
if (r6 != 0) {
    uintptr_t obj_vt = *reinterpret_cast<uintptr_t*>(r6);
    uintptr_t obj_dtor = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(obj_vt) + 4);
    reinterpret_cast<QVirtualFn>(obj_dtor)(r6);
}
if (r7 != 0) {
    uintptr_t desc[4];
    desc[0] = DAT_001F9938;
    uint8_t* table = reinterpret_cast<uint8_t*>(DAT_001F9934);
    desc[1] = *reinterpret_cast<uintptr_t*>(table + 0x30);
    desc[2] = *reinterpret_cast<uintptr_t*>(table + 0x34);
    desc[3] = reinterpret_cast<uintptr_t>(&DAT_001F993C);
    FUN_001b9e24(r4, desc);
    uint8_t ok = 1;
    FUN_00240c5c(arg0, &ok);
} else {
    uint32_t err = DAT_001F9940;
    FUN_00240c90(arg0, &err);
}
uintptr_t rel_vt = *reinterpret_cast<uintptr_t*>(r5);
uintptr_t lock_release = *reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(rel_vt) + 0xc);
reinterpret_cast<QVirtualFn>(lock_release)(r5);
}
