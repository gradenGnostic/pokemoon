// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_004a8774(uint8_t* arg0);
extern "C" uint32_t Auto_004a89c4(uint8_t* arg0, uint32_t* arg1) __asm__("Auto_004a89c4");
extern "C" uint32_t Auto_004a89c4(uint8_t* arg0, uint32_t* arg1) {
uint8_t* p;
uint32_t i;
if (FUN_004a8774(arg0) != 0) {
    return 1;
}
p = *(uint8_t**)(arg0 + 4);
if (((*(uint32_t*)(p + 8) ^ 1u) | *(uint32_t*)(p + 0x0c)) != 0) {
    return 2;
}
if (((*(uint32_t*)(p + 0x10) ^ 1u) | *(uint32_t*)(p + 0x14)) != 0) {
    return 2;
}
if (*(uint32_t*)(p + 0x18) != 0) {
    return 2;
}
for (i = 0; i < 0x25; i++) {
    uint8_t* e = p + 0x1c + (i * 8);
    if (*(uint32_t*)e != 0) {
        return 2;
    }
    if (*(uint16_t*)(e + 4) != 0) {
        return 2;
    }
    if (*(uint16_t*)(e + 6) != 0) {
        return 2;
    }
}
return 0;
}
