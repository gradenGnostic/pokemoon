// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0058DDA4(void*, uint32_t, int32_t);
int32_t FUN_00209560(void*, void*, void*, void*, void*, float);
void FUN_0058DFB8(void*);
extern "C" int32_t Auto_004adf64(uint32_t* arg0, int32_t* arg1, int32_t* arg2, int32_t arg3, uint32_t arg4, float arg5) __asm__("Auto_004adf64");
extern "C" int32_t Auto_004adf64(uint32_t* arg0, int32_t* arg1, int32_t* arg2, int32_t arg3, uint32_t arg4, float arg5) {
uint8_t* r4 = reinterpret_cast<uint8_t*>(arg0) - 0x10;
int32_t* r5 = arg1;
int32_t* r6 = arg2;
int32_t param4 = arg3;
float s16 = arg5;
uint8_t stack[0x18];
*reinterpret_cast<uint32_t*>(stack + 0x8) = 0;
*reinterpret_cast<uint32_t*>(stack + 0xc) = 0;
*reinterpret_cast<uint32_t*>(stack + 0x10) = 0;
*reinterpret_cast<void**>(stack) = &arg4;
*reinterpret_cast<float*>(stack + 0x4) = s16;
FUN_0058DDA4(stack + 0x8, 0, param4);
int32_t ret = FUN_00209560(r4 + 0x18, r5, r6, stack + 0x8, &arg4, s16);
FUN_0058DFB8(stack + 0x8);
return ret;
}
