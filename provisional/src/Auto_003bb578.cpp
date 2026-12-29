// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t FUN_004a1618(uint8_t* arg0);
extern int32_t FUN_003b7be0(uint32_t arg0, uint8_t* arg1, int32_t arg2, int32_t arg3);
extern int32_t FUN_003b7404(uint32_t arg0, uint8_t* arg1, int32_t arg2, int32_t arg3, double arg4);
extern "C" int32_t Auto_003bb578(uint32_t arg0, uint8_t* arg1, int32_t arg2, int32_t arg3, double arg4) __asm__("Auto_003bb578");
extern "C" int32_t Auto_003bb578(uint32_t arg0, uint8_t* arg1, int32_t arg2, int32_t arg3, double arg4) {
int32_t result = 1;
if (arg2 != 0 && arg3 != 0) {
    if (FUN_004a1618(arg1) == 1) {
        result = FUN_003b7be0(arg0, arg1, arg2, arg3);
    } else if (FUN_004a1618(arg1) == 2) {
        result = FUN_003b7404(arg0, arg1, arg2, arg3, arg4);
    }
}
return result;
}
