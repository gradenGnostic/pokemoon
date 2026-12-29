// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002a5b6c(uint8_t* arg0);
uint32_t FUN_002a1900(uint8_t* arg0);
extern uint32_t DAT_002a90b4;
extern "C" uint32_t Auto_002a8fe0(uint8_t* arg0) __asm__("Auto_002a8fe0");
extern "C" uint32_t Auto_002a8fe0(uint8_t* arg0) {
uint8_t* p;
uint8_t* q;
*(uint32_t*)arg0 = DAT_002a90b4;
p = *(uint8_t**)(arg0 + 0xF4);
if (p != 0) {
    if ((*(uint8_t*)(p + 0x7C) & 1) == 0) {
        ((void (*)(uint8_t*))(*(uint32_t*)(*(uint32_t*)p)))(p);
        FUN_002a5b6c(p);
        *(uint32_t*)(arg0 + 0xF4) = 0;
    }
}
p = *(uint8_t**)(arg0 + 0xF8);
if (p != 0) {
    q = *(uint8_t**)(p + 0xC);
    if (q != 0) {
        FUN_002a5b6c(q);
    }
    FUN_002a5b6c(*(uint8_t**)(arg0 + 0xF8));
    *(uint32_t*)(arg0 + 0xF8) = 0;
}
p = *(uint8_t**)(arg0 + 0xA4);
if (p != 0) {
    FUN_002a5b6c(p);
    *(uint32_t*)(arg0 + 0xA4) = 0;
    *(uint16_t*)(arg0 + 0xCC) = 0;
    *(uint16_t*)(arg0 + 0xCE) = 0;
}
p = *(uint8_t**)(arg0 + 0xFC);
if (p != 0) {
    q = *(uint8_t**)(p + 8);
    if (q != 0) {
        FUN_002a5b6c(q);
        p = *(uint8_t**)(arg0 + 0xFC);
        *(uint32_t*)(p + 8) = 0;
        p = *(uint8_t**)(arg0 + 0xFC);
    }
    if (p != 0) {
        FUN_002a5b6c(*(uint8_t**)(arg0 + 0xFC));
        *(uint32_t*)(arg0 + 0xFC) = 0;
    }
}
return FUN_002a1900(arg0);
}
