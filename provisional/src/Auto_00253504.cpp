// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002585d0(uint8_t*);
void FUN_002542e8(uint8_t*);
void FUN_00108a70(uint8_t*, uint32_t);
uint8_t* FUN_0025865c(uint8_t*);
extern uint8_t** DAT_002535B4;
extern "C" uint8_t* Auto_00253504(uint8_t* arg0) __asm__("Auto_00253504");
extern "C" uint8_t* Auto_00253504(uint8_t* arg0) {
uint8_t* r6 = arg0 + 0x160;
FUN_002585d0(r6);
{
    uint32_t i = 0;
    do {
        FUN_002542e8(arg0 + 0x38 + i * 24);
        i = (i + 1) & 0xff;
    } while (i < 0xc);
}
{
    uint8_t* g = *DAT_002535B4;
    if (g != 0 && g[0x2961] != 0) {
        FUN_00108a70(arg0 + 6, 0x20);
    } else {
        uint32_t j = 0;
        do {
            *(uint16_t*)(arg0 + 6 + j * 2) = (uint16_t)((j + 1) & 0xff);
            *(uint16_t*)(arg0 + 0x16c + j * 2) = 0;
            j = j + 1;
        } while (j < 0x10);
    }
}
return FUN_0025865c(r6);
}
