// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00563e68(uint8_t* arg0, uint8_t* arg1);
extern "C" void Auto_00563e68(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00563e68");
extern "C" void Auto_00563e68(uint8_t* arg0, uint8_t* arg1) {
if (arg1 == 0) {
    return;
}
do {
    uint8_t* node = arg1;
    FUN_00563e68(arg0, *(uint8_t**)(node + 0xC));
    uintptr_t prev = *(uintptr_t*)(arg0 + 4);
    uint8_t* next = *(uint8_t**)(node + 8);
    *(uintptr_t*)(node + 0xC) = prev;
    *(uintptr_t*)(arg0 + 4) = (uintptr_t)node;
    arg1 = next;
} while (arg1 != 0);
}
