// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_001707f4(void* arg0, uint32_t arg1, uint32_t arg2);
int32_t FUN_00107750(int32_t arg0);
extern "C" int32_t Auto_001707d8(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001707d8");
extern "C" int32_t Auto_001707d8(void* arg0, uint32_t arg1, uint32_t arg2) {
int32_t v0 = FUN_001707f4(arg0, arg1, arg2);
if (((uint32_t)v0 >> 31) == 0) return v0;
return FUN_00107750(v0);
}
