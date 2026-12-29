// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00307130(void* arg0, uintptr_t arg1);
extern void FUN_00352674(uintptr_t* arg0, uintptr_t arg1, uintptr_t arg2, uint32_t arg3);
extern void FUN_00351F5C(uintptr_t* arg0, uintptr_t arg1, uintptr_t* arg2, uintptr_t arg3, uintptr_t arg4, uint32_t arg5, uint32_t arg6);
extern uintptr_t FUN_004993A4(void* arg0, uint32_t arg1);
extern uintptr_t FUN_00310A44(void* arg0, uint32_t arg1);
extern uintptr_t FUN_004993C0(void* arg0, uint32_t arg1);
extern uintptr_t FUN_00352158(uintptr_t arg0, uintptr_t* arg1, uint32_t arg2, uintptr_t arg3, uintptr_t arg4, uint32_t arg5, uintptr_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9);
extern void FUN_003104EC(void* arg0, uintptr_t arg1, uintptr_t* arg2, uint32_t arg3, uintptr_t* arg4, uint32_t arg5, uint32_t arg6);
extern void FUN_003533DC(uintptr_t arg0, uint32_t arg1);
extern void FUN_00352FB4(uintptr_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_002c9670(void* arg0) __asm__("Auto_002c9670");
extern "C" uint32_t Auto_002c9670(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
uint8_t* obj8 = *reinterpret_cast<uint8_t**>(self + 8);
uint8_t* r6 = *reinterpret_cast<uint8_t**>(obj8 + 0x3c);

FUN_00307130(r6, *reinterpret_cast<uintptr_t*>(self + 0x14));

uintptr_t field1c = *reinterpret_cast<uintptr_t*>(obj8 + 4);
*reinterpret_cast<uintptr_t*>(self + 0x1c) = field1c;

uint8_t* obj4 = *reinterpret_cast<uint8_t**>(self + 4);
uintptr_t tmp24 = 0;
FUN_00352674(&tmp24, field1c, *reinterpret_cast<uintptr_t*>(obj4 + 8), 1u);
*reinterpret_cast<uintptr_t*>(self + 0x24) = tmp24;

uintptr_t r6_64 = *reinterpret_cast<uintptr_t*>(r6 + 0x64);
uintptr_t obj4_14 = *reinterpret_cast<uintptr_t*>(obj4 + 0x14);
FUN_00351F5C(&tmp24, field1c, reinterpret_cast<uintptr_t*>(self + 0x24), obj4_14, r6_64, 0u, 0u);
*reinterpret_cast<uintptr_t*>(self + 0x24) = tmp24;

uintptr_t slot1c = FUN_004993A4(r6, 0x1bu);
uintptr_t r5 = FUN_00310A44(obj8, 1u);
uintptr_t v3 = FUN_004993C0(r6, 0x1bu);

uintptr_t res20 = FUN_00352158(
    *reinterpret_cast<uintptr_t*>(self + 0x1c),
    reinterpret_cast<uintptr_t*>(self + 0x24),
    0x1bu,
    v3,
    slot1c,
    0x14u,
    r5,
    1u,
    0u,
    0u);
*reinterpret_cast<uintptr_t*>(self + 0x20) = res20;

uintptr_t slot1c_out = slot1c;
FUN_003104EC(obj8, res20, reinterpret_cast<uintptr_t*>(self + 0x24), 0x1bu, &slot1c_out, 0u, 0u);

uintptr_t field20 = *reinterpret_cast<uintptr_t*>(self + 0x20);
FUN_003533DC(field20, 0u);
FUN_00352FB4(field20, 0u);
*(self + 0x18) = 0;
return 1u;
}
