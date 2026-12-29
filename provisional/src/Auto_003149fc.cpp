// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_003149fc_data[];
extern uint8_t DAT_003149fc_data2[];
extern void FUN_00358090(uint32_t arg0);
extern void FUN_0033efb0(uint32_t arg0, void* arg1);
extern "C" void Auto_003149fc(uint32_t arg0, uint32_t arg1) __asm__("Auto_003149fc");
extern "C" void Auto_003149fc(uint32_t arg0, uint32_t arg1) {
uint32_t p = *(uint32_t*)(DAT_003149fc_data + 0);
if (p != 0) {
    uint8_t buf[28];
    FUN_00358090(*(uint32_t*)(DAT_003149fc_data + 4));
    *(uint32_t*)(buf + 0) = p;
    *(uint32_t*)(buf + 4) = 0xFFFFFFFFu;
    *(uint8_t*)(buf + 8) = 0x10;
    *(uint32_t*)(buf + 0x0c) = 0;
    *(uint8_t*)(buf + 0x10) = 1;
    *(uint32_t*)(buf + 0x14) = 0;
    *(uint32_t*)(buf + 0x18) = 0;
    FUN_0033efb0(*(uint32_t*)(DAT_003149fc_data2 + 0), (void*)buf);
    *(uint32_t*)(DAT_003149fc_data + 0) = 0;
}
return;
}
