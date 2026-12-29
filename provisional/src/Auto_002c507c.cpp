// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c4d44(int32_t, uint32_t*, void*, int32_t, int32_t);
extern "C" void Auto_002c507c(int32_t arg0, uint32_t* arg1, uint8_t arg2) __asm__("Auto_002c507c");
extern "C" void Auto_002c507c(int32_t arg0, uint32_t* arg1, uint8_t arg2) {
uint8_t* o = (uint8_t*)(uintptr_t)arg0;
uint8_t old33 = o[0x33];
uint8_t old34 = o[0x34];
int32_t diff = (int32_t)old33 - (int32_t)old34;
void* ptr = (void*)(o + (old34 * 16) + 0x3f8);
int32_t r3 = (int32_t)old34 + 0x40;
FUN_002c4d44(arg0, arg1, ptr, r3, diff);
o[0x33] = arg2;
o[0x34] = arg2;
}
