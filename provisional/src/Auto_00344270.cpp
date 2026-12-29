// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00344270(uint32_t*, uint32_t*, int32_t, uint32_t*);
void sub_0x2fec20(void*, const void*, uint32_t);
extern "C" uint32_t Auto_00344270(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_00344270");
extern "C" uint32_t Auto_00344270(uint32_t* arg0, uint32_t* arg1, int32_t arg2, uint32_t* arg3) {
uint32_t v = arg3[0];
int32_t r4 = 1;
if (v == 0x6752u) r4 = 4;
else if (v == 0x6754u) r4 = 3;
else if (v == 0x6758u) r4 = 2;
int32_t r7 = arg2 >> 1;
int32_t r8 = r7 * r7;
if (arg2 == 1) {
    sub_0x2fec20(reinterpret_cast<void*>(arg1), reinterpret_cast<const void*>(arg0), static_cast<uint32_t>(r4));
    return 1u;
}
if (arg3[7] != 0u) {
    uintptr_t sl = static_cast<uintptr_t>(r4) * static_cast<uintptr_t>(r8);
    uintptr_t rl = static_cast<uintptr_t>(r4) * static_cast<uintptr_t>(r7);
    FUN_00344270(reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0)), reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1) + sl * 2u), r7, arg3);
    FUN_00344270(reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + rl), reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1) + sl * 3u), r7, arg3);
    FUN_00344270(reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + rl * 8u), reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1)), r7, arg3);
    FUN_00344270(reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + rl * 9u), reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1) + sl), r7, arg3);
} else {
    int32_t r4o = r4;
    int32_t r8o = r8;
    FUN_00344270(arg0, arg1, r7, arg3);
    FUN_00344270(reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + static_cast<uintptr_t>(r4o) * static_cast<uintptr_t>(r7)), reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1) + static_cast<uintptr_t>(r4o) * static_cast<uintptr_t>(r8o)), r7, arg3);
    int32_t r4b = r4o * r7;
    int32_t r8b = r4o * r8o;
    FUN_00344270(reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + static_cast<uintptr_t>(r4b) * 8u), reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1) + static_cast<uintptr_t>(r8b) * 2u), r7, arg3);
    FUN_00344270(reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + static_cast<uintptr_t>(r4b) * 9u), reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg1) + static_cast<uintptr_t>(r8b) * 3u), r7, arg3);
}
return 1u;
}
