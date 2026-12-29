// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002EA750(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern "C" void Auto_00455788(uint8_t* arg0, void* arg1) __asm__("Auto_00455788");
extern "C" void Auto_00455788(uint8_t* arg0, void* arg1) {
uint32_t mode;
mode = *(uint32_t*)(arg0 + 0xc4);
if (mode == 2) {
    FUN_002EA750(arg1, arg0 + 0xe8, 0, 0, 0);
    FUN_002EA750(arg1, arg0 + 0xf8, 1, 0, 0);
    return;
}
if (mode == 3) {
    FUN_002EA750(arg1, arg0 + 0xe8, 0, 0, 0);
    FUN_002EA750(arg1, arg0 + 0xf8, 0, 0, 0);
    FUN_002EA750(arg1, arg0 + 0x108, 1, 0, 0);
    return;
}
return;
}
