// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0029b100(int32_t arg0, int32_t arg1, uint32_t arg2, int32_t arg3);
extern "C" int32_t Auto_0035df98(uint8_t* arg0, int32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0035df98");
extern "C" int32_t Auto_0035df98(uint8_t* arg0, int32_t arg1, uint32_t arg2, int32_t arg3) {
*(uint32_t*)((uint8_t*)arg0 + (uint32_t)arg2 * 4 + 0x10) = 0; return FUN_0029b100(*(int32_t*)((uint8_t*)arg0 + 4), arg1, arg2, arg3);
}
