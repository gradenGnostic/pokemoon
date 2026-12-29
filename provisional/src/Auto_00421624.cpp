// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint32_t LIT_004217A0;
extern const uint32_t LIT_004217A4;
uint8_t* sub_003F19C8(uint8_t*);
void* sub_00105500(void*, uint32_t);
uint8_t* sub_0045F5C4(void*, uint32_t, uint32_t);
uint8_t* sub_0031DE10(uint8_t*, uint32_t);
uint8_t* sub_00317F24(uint8_t*, uint32_t, uint8_t*);
uint8_t* sub_00443CF4(uint8_t*);
uint8_t* sub_003E6A1C(uint8_t*);
void sub_002FE954(uint8_t*, uint32_t);
void sub_0045F3D8(uint8_t*, uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_00421624(void* arg0, uint32_t arg1) __asm__("Auto_00421624");
extern "C" void* Auto_00421624(void* arg0, uint32_t arg1) {
uint8_t* const self = static_cast<uint8_t*>(arg0);
*reinterpret_cast<uint32_t*>(self + 0x28) = arg1;
uint8_t* const ctx = sub_003F19C8(self + 0x28);
*reinterpret_cast<uint8_t**>(self + 0x34) = ctx;
if (*reinterpret_cast<uint8_t**>(self + 0x30) == 0) {
    void* const mem = sub_00105500(reinterpret_cast<void*>(static_cast<uintptr_t>(LIT_004217A0)), *reinterpret_cast<uint32_t*>(self + 0x24));
    uint8_t* block = 0;
    if (mem != 0) {
        uint32_t const size = *reinterpret_cast<uint32_t*>(self + 0x24);
        uint8_t* const p = sub_0045F5C4(mem, 0x100000u, 0x1400000u);
        *reinterpret_cast<void**>(p) = reinterpret_cast<void*>(static_cast<uintptr_t>(LIT_004217A4));
        *reinterpret_cast<uint32_t*>(p + 0x3c) = 0;
        *reinterpret_cast<uint32_t*>(p + 0x40) = 0;
        *reinterpret_cast<uint8_t*>(p + 0x44) = 0;
        uint8_t* const c1 = sub_0031DE10(p + 0x48, size);
        uint8_t* const c2 = sub_0031DE10(c1 + 0x10, size);
        uint8_t* const mid = c2 - 0x58;
        uint8_t* const d = sub_00317F24(mid + 0x68, size, mid + 0x58);
        uint8_t* const e = sub_00443CF4(d + 0x10);
        uint8_t* const q = e + 0xd0;
        *q = 7;
        *(q + 1) = 0;
        *reinterpret_cast<uint32_t*>(q + 4) = 0;
        *(q + 2) = 0;
        *(q + 3) = 0;
        uint8_t* const r7 = sub_003E6A1C(q + 0x44);
        uint8_t* const first = r7 - 0x3c;
        sub_002FE954(first, 0x68u);
        *reinterpret_cast<uint32_t*>(first + 0x1c) = 0;
        uint8_t* const r4 = r7 - 0x18c;
        sub_002FE954(r7 + 0x5c, 0x100u);
        *reinterpret_cast<uint32_t*>(r4 + 0x2e8) = 0;
        sub_002FE954(r4 + 0x2ec, 0x100u);
        *reinterpret_cast<uint32_t*>(r4 + 0x3ec) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x3f0) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x3f4) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x3f8) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x3fc) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x400) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x404) = 0;
        *reinterpret_cast<uint8_t*>(r4 + 0x408) = 0;
        *reinterpret_cast<uint8_t*>(r4 + 0x409) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x40c) = 0;
        *reinterpret_cast<uint8_t*>(r4 + 0x410) = 0;
        *reinterpret_cast<uint8_t*>(r4 + 0x414) = 0;
        *reinterpret_cast<uint8_t*>(r4 + 0x415) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x418) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x41c) = 0;
        *reinterpret_cast<uint8_t*>(r4 + 0x420) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x424) = 0;
        *reinterpret_cast<uint16_t*>(r4 + 0x428) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x42c) = 0;
        *reinterpret_cast<uint8_t*>(r4 + 0x430) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x434) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x438) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x43c) = 0;
        *reinterpret_cast<uint32_t*>(r4 + 0x440) = 0;
        block = r4;
    }
    *reinterpret_cast<uint8_t**>(self + 0x30) = block;
}
uint8_t* const field30 = *reinterpret_cast<uint8_t**>(self + 0x30);
sub_0045F3D8(field30, 5u, 0x100000u, 0x1400000u);
uint8_t* const field30b = *reinterpret_cast<uint8_t**>(self + 0x30);
uint8_t* const field34 = *reinterpret_cast<uint8_t**>(self + 0x34);
*reinterpret_cast<uint8_t**>(field34 + 0x28) = field30b;
return field30b;
}
