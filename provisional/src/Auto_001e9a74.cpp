// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00284e78(void* arg0, int32_t arg1);
void FUN_00283544(int32_t arg0, uint32_t arg1);
extern "C" int32_t Auto_001e9a74(void* arg0) __asm__("Auto_001e9a74");
extern "C" int32_t Auto_001e9a74(void* arg0) {
int32_t local = 0;
int32_t res = FUN_00284e78(&local, *(int32_t*)((uint8_t*)arg0 + 8));
if (res < 0) {
    FUN_00283544(res, 1U);
}
*(int32_t*)((uint8_t*)arg0 + 8) = -1;
return -1;
}
