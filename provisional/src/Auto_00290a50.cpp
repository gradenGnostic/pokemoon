// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_00290b00[];
extern uint8_t DAT_00290b04[];
void FUN_0010e7b4(uint8_t* arg0, uint8_t* arg1, uint32_t arg2);
extern "C" uint8_t* Auto_00290a50(uint8_t* arg0) __asm__("Auto_00290a50");
extern "C" uint8_t* Auto_00290a50(uint8_t* arg0) {
uint8_t* ga = *(uint8_t**)DAT_00290b00;
*(uint8_t**)(arg0 + 4) = *(uint8_t**)(ga + 8);
uint8_t* result0 = *(uint8_t**)ga;
if (arg0[0x14] == 0) {
    uint32_t v4 = *(uint32_t*)(ga + 4);
    uint8_t* gb_handle = *(uint8_t**)DAT_00290b04;
    uint8_t* structptr = *(uint8_t**)gb_handle;
    if (v4 != 0) {
        uint8_t* r6 = result0;
        uint8_t* p28 = *(uint8_t**)(structptr + 0x28);
        *(uint32_t*)(p28 + 0x10) = v4 * 6;
        uint32_t c2c = *(uint32_t*)(structptr + 0x2c);
        FUN_0010e7b4(r6, p28, c2c << 2);
        uint8_t* newbuf = r6 + (c2c << 2);
        *(uint8_t**)ga = newbuf;
        *(uint32_t*)(arg0 + 4) = *(uint32_t*)(arg0 + 4) + v4;
        *(uint32_t*)(ga + 4) = 0;
        structptr = *(uint8_t**)gb_handle;
        result0 = newbuf;
    }
    uint8_t* r5cur = *(uint8_t**)ga;
    uint32_t c14 = *(uint32_t*)(structptr + 0x14);
    FUN_0010e7b4(r5cur, *(uint8_t**)(structptr + 0x10), c14 << 2);
    return r5cur + (c14 << 2);
}
return result0;
}
