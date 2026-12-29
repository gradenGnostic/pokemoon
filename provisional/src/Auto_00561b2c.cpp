// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00561b2c(uint8_t* arg0, uint8_t* arg1);
void FUN_00236f84(void* arg0);
extern "C" void Auto_00561b2c(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00561b2c");
extern "C" void Auto_00561b2c(uint8_t* arg0, uint8_t* arg1) {
if (arg1 == 0) {
    return;
}
do {
    uint8_t* node = arg1;
    FUN_00561b2c(arg0, *(uint8_t**)(node + 0xC));
    uintptr_t prev = *(uintptr_t*)(arg0 + 4);
    uint8_t* next = *(uint8_t**)(node + 8);
    *(uintptr_t*)(node + 0xC) = prev;
    FUN_00236f84(node + 0x18);
    FUN_00236f84(node + 0x10);
    *(uintptr_t*)(arg0 + 4) = (uintptr_t)node;
    arg1 = next;
} while (arg1 != 0);
}
