// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_001824AC(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t lit_00190AF8;
extern uint32_t lit_00190AFC;
extern "C" uint32_t Auto_00190a78(int32_t arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_00190a78");
extern "C" uint32_t Auto_00190a78(int32_t arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* base;
uint8_t* self = (uint8_t*)(uintptr_t)arg0;
if (arg2 != 0) {
    uint8_t* p = *(uint8_t**)(self + 0x48);
    uint8_t* start = *(uint8_t**)(p + 0);
    uint8_t* end = *(uint8_t**)(p + 4);
    uint32_t count = (uint32_t)(((uint32_t)((uintptr_t)end - (uintptr_t)start)) >> 2);
    if (arg2 >= count) {
        sub_001824AC(lit_00190AF8, 0x48, 0xE0000003u, 0);
        return 0xFFFFFFFFu;
    }
    base = *(uint8_t**)(start + arg2 * 4);
} else {
    base = self + 4;
}
if (arg1 >= 0xF) {
    sub_001824AC(lit_00190AFC, 0x53, 0xE0000003u, 0);
    return 0xFFFFFFFFu;
}
return *(uint32_t*)(base + arg1 * 4 + 4);
}
