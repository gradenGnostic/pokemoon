// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_004a0bb8(void*);
extern void FUN_003b0a1c(void*,uint32_t);
extern int32_t FUN_003b81f0(uint32_t);
extern int32_t FUN_003b0df4(void*,uint32_t);
extern "C" int32_t Auto_003b10a8(void* arg0, uint32_t arg1) __asm__("Auto_003b10a8");
extern "C" int32_t Auto_003b10a8(void* arg0, uint32_t arg1) {
uint8_t* p = (uint8_t*)arg0 + arg1 * 72u + 8u;
if (FUN_004a0bb8((void*)p) == 0) return 0;
FUN_003b0a1c(arg0, arg1);
if (FUN_003b81f0(arg1) != 0) return 13;
int32_t r = FUN_003b0df4(arg0, arg1);
if (r != 0) return r;
*((uint8_t*)arg0 + arg1 + 6) = 0;
return 0;
}
