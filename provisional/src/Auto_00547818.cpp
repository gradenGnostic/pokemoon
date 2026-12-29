// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_00190d98(uint32_t arg0);
uint32_t f_00190d9c(uint32_t arg0);
void f_00100050(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t DAT_005478d8;
extern uint32_t DAT_005478dc;
extern uint32_t DAT_005478e0;
extern uint32_t DAT_005478e4;
extern "C" void Auto_00547818(uint8_t* arg0) __asm__("Auto_00547818");
extern "C" void Auto_00547818(uint8_t* arg0) {
uint32_t count = DAT_005478d8;
if (count == 0xFFFFFFFF) {
    uint32_t p = f_00190d98(0xFFFFFFF4);
    if (p != 0) {
        uint32_t q = p + 8;
        *(uint32_t*)(uint8_t*)(q - 8) = 0x14;
        *(uint32_t*)(uint8_t*)(q - 4) = count;
        f_00100050((uint8_t*)q, DAT_005478dc, 0x14, count);
    }
}
{
    uint32_t n = DAT_005478d8;
    uint32_t buf = f_00190d9c(n * 20);
    *(uint32_t*)(arg0 + 8) = buf;
    for (uint32_t i = 0; i < DAT_005478d8; i++) {
        uint32_t entry = buf + i * 20;
        if (entry != 0) {
            *(uint32_t*)(uint8_t*)entry = DAT_005478e0;
            *(uint32_t*)((uint8_t*)entry + 4) = *(uint32_t*)(arg0 + 0x24);
            *(uint8_t*)((uint8_t*)entry + 8) = *(uint8_t*)(arg0 + 0x28);
            *(uint32_t*)((uint8_t*)entry + 0x0c) = *(uint32_t*)(arg0 + 0x2c);
            *(uint8_t*)((uint8_t*)entry + 0x10) = *(uint8_t*)(arg0 + 0x30);
            *(uint32_t*)(uint8_t*)entry = DAT_005478e4;
        }
    }
}
}
