// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0016b794(void);
int32_t FUN_0016b234(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4);
extern "C" int32_t Auto_00167a4c(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_00167a4c");
extern "C" int32_t Auto_00167a4c(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
uint8_t local[12];
local[0] = 0;
local[1] = 0;
local[2] = 0;
local[3] = 0;
*(uint32_t*)(local + 4) = arg3;
*(uint32_t*)(local + 8) = 0x48000u;
uint32_t handle = FUN_0016b794();
return FUN_0016b234(&handle, arg0, arg1, arg2, local);
}
