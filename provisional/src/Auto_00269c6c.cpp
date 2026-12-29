// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0026a198(uint8_t *arg0, uint32_t arg1, void *arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint8_t *arg10);
uint32_t FUN_0026cb38(uint8_t *arg0, uint8_t *arg1);
uint32_t FUN_00269d70(uint8_t *arg0);
uint32_t FUN_0026ec7c(uint8_t *arg0, uint32_t arg1);
extern "C" uint32_t Auto_00269c6c(uint8_t* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint8_t* arg10) __asm__("Auto_00269c6c");
extern "C" uint32_t Auto_00269c6c(uint8_t* arg0, uint32_t arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8, uint32_t arg9, uint8_t* arg10) {
if (*(uint32_t *)(arg10 + 0x38) != 0) {
    if (arg0[0x324] == 0) {
        arg0[0x324] = 0x81;
    }
    return 0;
}
*(uint32_t *)(arg0 + 0xBC4) = arg1;
arg0[0x69C] = 1;
uint32_t result = FUN_0026a198(arg0, arg1, arg2, arg3, arg4, arg5, arg6, arg7, arg8, arg9, arg10);
if (result == 0) {
    return 0;
}
*(uint32_t *)(arg0 + 0xBC8) = result;
if (FUN_0026cb38(arg0, arg10) == 0) {
    return 0;
}
{
    uint32_t w0 = *(uint32_t *)(arg0 + 0x310);
    uint32_t w1 = *(uint32_t *)(arg0 + 0x314);
    *(uint32_t *)(arg0 + 0xBCC) = w0 + w1;
}
if (FUN_00269d70(arg0) == 0) {
    return 0;
}
if (FUN_0026ec7c(arg0, 0) == 0) {
    return 0;
}
{
    uint32_t w0 = *(uint32_t *)(arg0 + 0x310);
    uint32_t w1 = *(uint32_t *)(arg0 + 0x314);
    *(uint32_t *)(arg0 + 0xBD0) = (w0 + w1) - *(uint32_t *)(arg0 + 0xBCC);
}
return 1;
}
