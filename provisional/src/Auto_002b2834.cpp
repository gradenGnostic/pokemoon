// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_0016b998(void* arg0, int32_t* arg1, int32_t arg2, uint32_t arg3);
extern void FUN_00105b38(int32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" int32_t Auto_002b2834(uint8_t* arg0, int32_t arg1, uint32_t arg2, int32_t* arg3) __asm__("Auto_002b2834");
extern "C" int32_t Auto_002b2834(uint8_t* arg0, int32_t arg1, uint32_t arg2, int32_t* arg3) {
if (*(uint8_t*)(arg0 + 0x1c) != 0) {
    int32_t r = FUN_0016b998(arg0 + 4, arg3, arg1, arg2);
    *(int32_t*)(arg0 + 0x18) = r;
    return (r >> 31) + 1;
}
int32_t tmp = 0;
int32_t r = FUN_0016b998(arg0 + 4, &tmp, arg1, arg2);
if (r < 0) {
    FUN_00105b38(r, 0x002B2884, 1);
}
*arg3 = tmp;
return 1;
}
