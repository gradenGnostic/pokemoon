// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0048d104(uint8_t*);
uint8_t* FUN_002e6b18(uint8_t*);
void FUN_002d8da4(uint8_t*, uint32_t, uint32_t);
void FUN_002ec084(uint8_t*, uint32_t, uint32_t);
void FUN_002ec13c(uint8_t*, uint32_t, uint32_t);
void FUN_002ec5a8(uint8_t*, uint32_t, uint32_t);
void FUN_002d8c94(uint8_t*, uint32_t);
uint8_t* FUN_0048cd50(uint8_t*);
void FUN_003c13f0(uint8_t*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
uintptr_t FUN_002e7918(uint8_t*, uint8_t*, uint32_t);
extern "C" uint32_t Auto_002e2048(uint8_t* arg0) __asm__("Auto_002e2048");
extern "C" uint32_t Auto_002e2048(uint8_t* arg0) {
uint8_t* const base = arg0;
uint8_t* a4 = *reinterpret_cast<uint8_t**>(base + 0xa4);
if (a4 == 0) {
    return 0;
}
uint8_t* a8 = *reinterpret_cast<uint8_t**>(base + 0xa8);
uint8_t r6 = *(a8 + 0x2c + 9);
uint8_t r7 = *(a8 + 0x2c + 8);
uint32_t r5 = FUN_0048d104(a8);
uint8_t previous = *(base + 0xf7);
if (static_cast<uint32_t>(previous) != r5) {
    uint8_t* h = FUN_002e6b18(a4);
    uint8_t* c8 = *reinterpret_cast<uint8_t**>(base + 0xc8);
    if (static_cast<uint32_t>(r7) > r5) {
        if (c8 != 0) {
            FUN_002d8da4(c8, 6, 0);
        }
        FUN_002ec13c(h, 6, 1);
        FUN_002ec5a8(h, 6, 0);
    } else {
        if (c8 != 0) {
            FUN_002d8da4(c8, 6, 1);
        }
        FUN_002ec084(h, 6, 1);
        FUN_002ec5a8(h, 6, 1);
    }
    if (r5 == static_cast<uint32_t>(r6)) {
        uint8_t* c8_again = *reinterpret_cast<uint8_t**>(base + 0xc8);
        if (c8_again != 0) {
            FUN_002d8c94(c8_again, 6);
        }
    }
    *(base + 0xf7) = static_cast<uint8_t>(r5);
}
uint8_t* a4_next = *reinterpret_cast<uint8_t**>(base + 0xa4);
uint8_t* handle = FUN_0048cd50(a4_next);
FUN_003c13f0(handle, 0, r5, 1, 0, 1);
FUN_003c13f0(handle, 1, static_cast<uint32_t>(r6), 1, 0, 1);
uint8_t* a4_final = *reinterpret_cast<uint8_t**>(base + 0xa4);
uint8_t* object = *reinterpret_cast<uint8_t**>(a4_final);
uint8_t* fc = *reinterpret_cast<uint8_t**>(base + 0xfc);
return FUN_002e7918(object, fc, 0x4f);
}
