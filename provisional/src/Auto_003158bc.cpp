// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_48F44C(uintptr_t, uintptr_t, uint32_t, uint8_t);
extern uint32_t sub_48FB78(uintptr_t, uint32_t, uint32_t, uintptr_t);
extern void sub_314EF4(uintptr_t, uint32_t, uint32_t);
extern uint32_t sub_315B24(uintptr_t, uintptr_t);
extern "C" uint32_t Auto_003158bc(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3) __asm__("_ZN3pml8personal16LoadWazaOboeDataE6MonsNoh");
extern "C" uint32_t Auto_003158bc(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3) {
const uint8_t* base = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(0x0063E07Cu));
auto load32 = [](const uint8_t* p) -> uint32_t {
    return static_cast<uint32_t>(p[0]) |
           (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) |
           (static_cast<uint32_t>(p[3]) << 24);
};
uintptr_t field1c = static_cast<uintptr_t>(load32(base + 0x1c));
if (arg0 == 0u) {
    uintptr_t field20 = static_cast<uintptr_t>(load32(base + 0x20));
    return sub_48F44C(field20, field1c, arg2, arg3);
}
uint32_t status = sub_48FB78(static_cast<uintptr_t>(load32(base + 0x28)), arg0, arg1, field1c);
if (status != 0u) {
    return status;
}
sub_314EF4(field1c, arg0, arg1);
return sub_315B24(static_cast<uintptr_t>(load32(base + 0x28)), field1c);
}
