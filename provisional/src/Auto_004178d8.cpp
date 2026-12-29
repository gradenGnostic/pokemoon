// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00412af0(void*, void*, int32_t, int32_t);
void FUN_004121d0(void*, float);
extern "C" uint8_t* Auto_004178d8(void* arg0, int32_t arg1, int32_t arg2, float arg3) __asm__("Auto_004178d8");
extern "C" uint8_t* Auto_004178d8(void* arg0, int32_t arg1, int32_t arg2, float arg3) {
uint8_t buf[20];
void* x = *(void**)((uint8_t*)arg0 + 0x20);
FUN_00412af0(buf, x, arg1, arg2);
FUN_004121d0(buf, arg3);
return buf;
}
