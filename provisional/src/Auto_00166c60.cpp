// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0016b998(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
void FUN_00105b38(int32_t arg0);
extern "C" int32_t Auto_00166c60(uint8_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00166c60");
extern "C" int32_t Auto_00166c60(uint8_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint32_t local0;
int32_t status = FUN_0016b998(arg0 + 8, &local0, arg1, arg2);
if (status < 0) {
    FUN_00105b38(status);
}
return (int32_t)local0;
}
