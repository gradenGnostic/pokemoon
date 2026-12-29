// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001ff0dc(uint8_t* p0, uint32_t* p1, uint32_t* p2, uint32_t p3);
extern "C" uint32_t Auto_00218e60(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00218e60");
extern "C" uint32_t Auto_00218e60(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t v2 = arg2;
return FUN_001ff0dc(arg0 + 0x18, arg1, &v2, arg4);
}
