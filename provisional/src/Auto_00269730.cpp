// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00269730(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00269730");
extern "C" void Auto_00269730(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
if (*(uint8_t*)(arg0 + 4) == 0) return;
if (arg3 >= 4) return;
{
    uint8_t* slot = arg0 + ((uintptr_t)arg3 << 3);
    if (arg1 == 0 || arg2 == 0) {
        *(uint32_t*)(slot + 0x20) = 0;
        *(uint32_t*)(slot + 0x24) = 0;
    } else {
        *(uint32_t*)(slot + 0x20) = arg1;
        *(uint32_t*)(slot + 0x24) = arg2;
    }
}
}
