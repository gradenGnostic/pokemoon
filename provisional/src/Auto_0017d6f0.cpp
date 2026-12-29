// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00100d94(const uint16_t* a0, const void* a1);
int32_t FUN_0031f3a4(const uint16_t* a0, void* a1, uint32_t a2);
int32_t FUN_00286968(int32_t a0, const void* a1, void* a2);
void* FUN_00281614(const void* a0);
void FUN_002868f0(int32_t a0, const void* a1, void* a2, int32_t a3);
void FUN_0031f46c(const void* a0, void* a1, uint32_t a2);
uint32_t FUN_0017d6f0(uint8_t* a0, const uint16_t* a1);
extern "C" uint32_t Auto_0017d6f0(uint8_t* arg0, const uint16_t* arg1) __asm__("Auto_0017d6f0");
extern "C" uint32_t Auto_0017d6f0(uint8_t* arg0, const uint16_t* arg1) {
uint8_t buf[0x158];
const void* str1 = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0017D7F8U));
const void* str2 = reinterpret_cast<const void*>(static_cast<uintptr_t>(0x0017D818U));
if (FUN_00100d94(arg1, str1) == 0) {
    *reinterpret_cast<int32_t*>(arg0 + 8) = -1;
    return 1;
}
if (FUN_00100d94(arg1, str2) == 0) {
    const uint16_t* def = *reinterpret_cast<const uint16_t* const*>(static_cast<uintptr_t>(0x0017D830U));
    return FUN_0017d6f0(arg0, def);
}
FUN_0031f3a4(arg1, buf, 0x100U);
int32_t r = FUN_00286968(2, buf, buf + 0x100);
int32_t val;
if (r > 0) {
    val = *reinterpret_cast<int32_t*>(buf + 0x100);
} else {
    val = 0;
}
*reinterpret_cast<int32_t*>(arg0 + 8) = val;
uint8_t* flagPtr = *reinterpret_cast<uint8_t* const*>(static_cast<uintptr_t>(0x0017D82CU));
if (flagPtr[0x12] == 0) {
    return 1;
}
if (val != 0) {
    return 1;
}
void* p = FUN_00281614(buf);
if (p == 0) {
    return 1;
}
{
    uint8_t* p1 = *reinterpret_cast<uint8_t**>(static_cast<uint8_t*>(p) + 0xC);
    uint8_t* p2 = *reinterpret_cast<uint8_t**>(p1);
    int32_t v = *reinterpret_cast<int32_t*>(p2);
    *reinterpret_cast<int32_t*>(arg0 + 8) = v;
}
FUN_002868f0(2, arg0 + 8, buf + 0x140, 0x14);
FUN_0031f46c(buf + 0x140, buf + 0x100, 0x40U);
return 1;
}
