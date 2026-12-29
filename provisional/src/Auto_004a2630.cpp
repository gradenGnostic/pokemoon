// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_004a283c(uint8_t *p0, uint8_t *p1);
extern "C" int32_t Auto_004a2630(uint8_t* arg0, uint8_t* arg1) __asm__("Auto_004a2630");
extern "C" int32_t Auto_004a2630(uint8_t* arg0, uint8_t* arg1) {
int32_t off = FUN_004a283c(arg0, arg1);
arg1[off] = arg0[0x14];
arg1[off + 1] = arg0[0x18];
uint8_t *p = arg1 + off + 2;
uint16_t v;
v = (uint16_t)((uint16_t)arg0[0x1A] | ((uint16_t)arg0[0x1B] << 8));
p[0] = (uint8_t)(v >> 8);
p[1] = (uint8_t)(v & 0xFF);
v = (uint16_t)((uint16_t)arg0[0x1C] | ((uint16_t)arg0[0x1D] << 8));
p[2] = (uint8_t)(v >> 8);
p[3] = (uint8_t)(v & 0xFF);
v = (uint16_t)((uint16_t)arg0[0x1E] | ((uint16_t)arg0[0x1F] << 8));
p[4] = (uint8_t)(v >> 8);
p[5] = (uint8_t)(v & 0xFF);
v = (uint16_t)((uint16_t)arg0[0x20] | ((uint16_t)arg0[0x21] << 8));
p[6] = (uint8_t)(v >> 8);
p[7] = (uint8_t)(v & 0xFF);
p[8] = arg0[0x22];
p[9] = arg0[0x23];
uint8_t *q = arg1 + off + 12;
*q = (uint8_t)(arg0[0x24] | ((uint16_t)arg0[0x25] << 4));
q++;
uint16_t v2a = (uint16_t)((uint16_t)arg0[0x2A] | ((uint16_t)arg0[0x2B] << 8));
uint16_t v2c = (uint16_t)((uint16_t)arg0[0x2C] | ((uint16_t)arg0[0x2D] << 8));
if (v2a != 0 && v2c != 0) {
    uint16_t v26 = (uint16_t)((uint16_t)arg0[0x26] | ((uint16_t)arg0[0x27] << 8));
    uint16_t v28 = (uint16_t)((uint16_t)arg0[0x28] | ((uint16_t)arg0[0x29] << 8));
    if (!(v26 == 0 && v28 == 0)) {
        *q++ = (uint8_t)v26;
        *q++ = (uint8_t)v28;
    }
    uint16_t v1e = (uint16_t)((uint16_t)arg0[0x1E] | ((uint16_t)arg0[0x1F] << 8));
    uint16_t v20h = (uint16_t)((uint16_t)arg0[0x20] | ((uint16_t)arg0[0x21] << 8));
    *q++ = (uint8_t)((uint16_t)(v1e - (uint16_t)(v2a + v26)));
    *q++ = (uint8_t)((uint16_t)(v20h - (uint16_t)(v2c + v28)));
}
return (int32_t)(q - arg1);
}
