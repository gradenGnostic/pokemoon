// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00244658(void* arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_00244624(void* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_00244624");
extern "C" uint32_t Auto_00244624(void* arg0, int32_t arg1, uint32_t arg2) {
*(int32_t*)((uint8_t*)arg0 + 0x48) = arg1;
if (arg1 == 1) {
    return FUN_00244658(arg0, 0x5f, arg2);
}
if (arg1 == 2 || arg1 == 3) {
    return FUN_00244658(arg0, 0x62, arg2);
}
return FUN_00244658(arg0, 0x60, 0);
}
