// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00100e9c(uint8_t*);
void FUN_005921dc(void*, uint32_t, uint32_t);
extern uint32_t DAT_00230424;
extern "C" uint8_t* Auto_00230370(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_00230370");
extern "C" uint8_t* Auto_00230370(uint8_t* arg0, uint8_t* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* src = (uint8_t*)arg1;
*(uint32_t*)(self + 4) = 0;
*(uint32_t*)(self + 4) = 1;
self[8] = 0;
*(uint32_t*)self = DAT_00230424;
*(uint32_t*)(self + 0x0c) = 0;
*(uint32_t*)(self + 0x10) = 0;
*(uint32_t*)(self + 0x14) = 0;
uint8_t* p = *(uint8_t**)(src + 4);
uint32_t len = 0;
if (p != 0) {
    len = FUN_00100e9c(p);
}
uint32_t n = len >> 1;
FUN_005921dc(self + 0x0c, n, 0);
uint32_t i = 0;
if (n != 0) {
    do {
        uint8_t* s = *(uint8_t**)(src + 4);
        uint16_t c1 = *(uint16_t*)(s + i * 4);
        uint16_t c2 = *(uint16_t*)(s + 2 + i * 4);
        uint32_t v1 = (uint32_t)c1 - 0x30;
        if (v1 > 9) v1 = (uint32_t)c1 - 0x57;
        uint32_t v2 = (uint32_t)c2 - 0x30;
        uint8_t* out = *(uint8_t**)(self + 0x0c);
        if (v2 > 9) v2 = (uint32_t)c2 - 0x57;
        else v2 = (uint32_t)c2 - 0x30;
        out[i] = (uint8_t)((v2 & 0xff) | ((v1 & 0xf) << 4));
        i = i + 1;
    } while (i < n);
}
return self;
}
