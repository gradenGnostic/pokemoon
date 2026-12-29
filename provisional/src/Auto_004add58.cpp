// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef uint32_t (*fn_001ff0dc_t)(uint8_t*, uint32_t*, uint32_t*, uint32_t);
extern "C" uint32_t Auto_004add58(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_004add58");
extern "C" uint32_t Auto_004add58(uint8_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint32_t arg2_copy = arg2;
return ((fn_001ff0dc_t)(uintptr_t)0x001FF0DCu)(arg0 + 8, arg1, &arg2_copy, arg4);
}
