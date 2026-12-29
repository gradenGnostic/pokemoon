// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00285324(int32_t* arg0, int32_t arg1, int32_t arg2, int32_t arg3);
int32_t FUN_00283544(int32_t arg0);
extern "C" bool Auto_001e9ef4(uint8_t* arg0, int32_t arg1) __asm__("Auto_001e9ef4");
extern "C" bool Auto_001e9ef4(uint8_t* arg0, int32_t arg1) {
int32_t local = 0;
int32_t value = FUN_00285324(&local, *(int32_t*)(arg0 + 8), 3, 0);
if (value < 0) {
    value = FUN_00283544(value);
} else {
    value = local;
}
{
    int32_t handle = *(int32_t*)(arg0 + 8);
    int32_t status;
    local = 0;
    if (arg1 != 0) {
        status = FUN_00285324(&local, handle, 4, value | 4);
    } else {
        status = FUN_00285324(&local, handle, 4, value & ~4);
    }
    if (status < 0) {
        value = FUN_00283544(status);
    } else {
        value = local;
    }
}
if (value < 0) {
    return false;
}
*(uint8_t*)(arg0 + 4) = (uint8_t)arg1;
return true;
}
