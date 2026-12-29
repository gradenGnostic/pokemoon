// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x0015b920(uint8_t*, uint8_t*, uint32_t, int32_t);
uint32_t FUN_0x0015affc(uint32_t);
uint8_t FUN_0x0033dac8(uint8_t*, uint8_t*, int32_t, uint32_t);
void FUN_0x0015b690(uint8_t*, uint8_t);
extern "C" uint8_t Auto_0015bdec(uint8_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4) __asm__("Auto_0015bdec");
extern "C" uint8_t Auto_0015bdec(uint8_t* arg0, uint32_t arg1, int32_t arg2, int32_t arg3, uint32_t arg4) {
FUN_0x0015b920(arg0, arg0 + 0x10, arg1, arg2); uint32_t temp = (arg4 != 0u) ? arg4 : FUN_0x0015affc(arg1); uint8_t* obj = *reinterpret_cast<uint8_t* const*>(arg0); uint8_t result = FUN_0x0033dac8(obj, arg0 + 0x10, arg3, temp); arg0[0xe] = result; FUN_0x0015b690(arg0, result); return arg0[0xe];
}
