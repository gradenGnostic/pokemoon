// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *sub_00232050();
extern void *sub_0017a570(uint32_t);
extern void sub_0058ff98(uint8_t *, const uint8_t *, uint8_t *);
extern void *sub_00190d9c(uint32_t);
extern void *sub_002fec20(void *, const void *, uint32_t);
extern void *sub_001e12d4(void *, uint32_t);
extern void sub_001e8030(uint8_t *, void *);
extern void sub_001b9e24(uint8_t *, const uintptr_t *);
extern void sub_00240c5c(void *, const uint8_t *);
extern uintptr_t DAT_002125ac;
extern uintptr_t DAT_002125b0;
extern uintptr_t DAT_002125b8;
extern "C" void Auto_00212434(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, const uint8_t* arg4, uint32_t arg5, uint8_t arg6, uint32_t arg7, uint64_t arg8, uint64_t arg9, const uint8_t* arg10, int32_t arg11) __asm__("Auto_00212434");
extern "C" void Auto_00212434(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, const uint8_t* arg4, uint32_t arg5, uint8_t arg6, uint32_t arg7, uint64_t arg8, uint64_t arg9, const uint8_t* arg10, int32_t arg11) {
uint8_t *dst = static_cast<uint8_t *>(arg1);
void *sys1 = sub_00232050();
uintptr_t r7base = 0;
if (sys1 != 0) {
    r7base = *reinterpret_cast<uintptr_t *>(static_cast<uint8_t *>(sys1) + 0xc);
}
uintptr_t r7 = r7base + 0x50;
uintptr_t vtbl1 = *reinterpret_cast<uintptr_t *>(reinterpret_cast<uint8_t *>(r7));
reinterpret_cast<void (*)(void *)>(*reinterpret_cast<uintptr_t *>(reinterpret_cast<uint8_t *>(vtbl1) + 8))(reinterpret_cast<void *>(r7));
*reinterpret_cast<uint32_t *>(dst + 0x68) = arg2;
*reinterpret_cast<uint32_t *>(dst + 0x6c) = arg3;
void *p4 = sub_0017a570(4u);
if (p4 != 0) {
    *reinterpret_cast<uintptr_t *>(p4) = DAT_002125ac;
}
*reinterpret_cast<uintptr_t *>(dst + 0x70) = reinterpret_cast<uintptr_t>(p4);
*reinterpret_cast<uint32_t *>(dst + 0x88) = static_cast<uint32_t>(arg9);
*reinterpret_cast<uint8_t *>(dst + 0x10c) = arg4[4];
*reinterpret_cast<uint32_t *>(dst + 0x110) = *reinterpret_cast<const uint32_t *>(arg4 + 8);
*reinterpret_cast<uint32_t *>(dst + 0x114) = *reinterpret_cast<const uint32_t *>(arg4 + 0xc);
*reinterpret_cast<uint32_t *>(dst + 0x118) = *reinterpret_cast<const uint32_t *>(arg4 + 0x10);
*reinterpret_cast<uint32_t *>(dst + 0x120) = *reinterpret_cast<const uint32_t *>(arg4 + 0x18);
*reinterpret_cast<uint32_t *>(dst + 0x124) = *reinterpret_cast<const uint32_t *>(arg4 + 0x1c);
sub_0058ff98(dst + 0x128, arg4 + 0x20, dst + 0x120);
*reinterpret_cast<uint32_t *>(dst + 0x7c) = arg5;
*reinterpret_cast<uint8_t *>(dst + 0x74) = arg6;
*reinterpret_cast<uint32_t *>(dst + 0x78) = arg7;
*reinterpret_cast<uint32_t *>(dst + 0x8c) = static_cast<uint32_t>(arg9 >> 32);
*reinterpret_cast<uint32_t *>(dst + 0x80) = static_cast<uint32_t>(arg8);
*reinterpret_cast<uint32_t *>(dst + 0x84) = static_cast<uint32_t>(arg8 >> 32);
if (arg10 != 0) {
    if (arg11 == 0) {
        *reinterpret_cast<const uint8_t **>(dst + 0x174) = arg10;
    } else {
        uint32_t sz = *reinterpret_cast<const uint32_t *>(arg4 + 0x10);
        void *cp = sub_00190d9c(sz);
        *reinterpret_cast<uintptr_t *>(dst + 0x170) = reinterpret_cast<uintptr_t>(cp);
        sub_002fec20(cp, arg10, sz);
    }
}
void *sys2 = sub_00232050();
uint8_t *obj2 = *reinterpret_cast<uint8_t **>(static_cast<uint8_t *>(sys2) + 0x10);
void *r2 = sub_001e12d4(obj2, *reinterpret_cast<uint32_t *>(dst + 0x68));
void *field = *reinterpret_cast<void **>(static_cast<uint8_t *>(r2) + 0x74);
sub_001e8030(dst + 0x90, field);
uintptr_t local[4];
local[0] = DAT_002125b8;
uint8_t *gptr = reinterpret_cast<uint8_t *>(DAT_002125b0);
local[1] = *reinterpret_cast<uint32_t *>(gptr + 0x50);
local[2] = *reinterpret_cast<uint32_t *>(gptr + 0x54);
local[3] = static_cast<uintptr_t>(0x002125b4u);
sub_001b9e24(dst, local);
uint8_t flag = 1;
sub_00240c5c(arg0, &flag);
uintptr_t vtbl2 = *reinterpret_cast<uintptr_t *>(reinterpret_cast<uint8_t *>(r7));
reinterpret_cast<void (*)(void *)>(*reinterpret_cast<uintptr_t *>(reinterpret_cast<uint8_t *>(vtbl2) + 0xc))(reinterpret_cast<void *>(r7));
}
