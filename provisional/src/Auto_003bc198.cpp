// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00108b84(void*, uint8_t*, uint32_t, uint32_t);
extern "C" uint32_t FUN_004a16c4(void*);
extern "C" void* FUN_003bc26c(void*, void*, int32_t);
extern "C" void* Auto_003bc198(uint8_t* arg0, uint8_t* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_003bc198");
extern "C" void* Auto_003bc198(uint8_t* arg0, uint8_t* arg1, int32_t arg2, uint32_t arg3) {
FUN_00108b84(arg0, arg1, 0x50, arg3);
if (arg2 != 0) {
    uint32_t tmp = FUN_004a16c4(arg0);
    return FUN_003bc26c(arg0, &tmp, arg2);
} else {
    uint32_t tmp = (uint16_t)FUN_004a16c4(arg0);
    uint32_t r1 = tmp + 0x64;
    (void)r1;
    return arg0;
}
}
