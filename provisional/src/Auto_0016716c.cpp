// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_016B998(void* arg0, int32_t* arg1, int32_t arg2, uint32_t arg3);
extern void FUN_0105B38(int32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" int32_t Auto_0016716c(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_0016716c");
extern "C" int32_t Auto_0016716c(void* arg0, int32_t arg1, uint32_t arg2, int32_t arg3) {
int32_t local = arg3;
int32_t res = FUN_016B998((uint8_t*)arg0 + 4, &local, arg1, arg2);
if (res < 0) {
  FUN_0105B38(res, 0x0016718Cu, 1u);
}
return local;
}
