// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00468f50(void* arg0) __asm__("Auto_00468f50");
extern "C" uint32_t Auto_00468f50(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint8_t tmp[0x68];
uint32_t i;
for (i = 0; i < 0x200u; ++i) {
    p[8u + i] = 0;
}
for (i = 0; i < 16u; ++i) {
    uint32_t off = 0x208u + (i * 4u);
    p[off + 0] = 0;
    p[off + 1] = 0;
    p[off + 2] = 0;
    p[off + 3] = 0;
}
/* store constructed word (7) and zero at +0x08/+0x0C */
p[8] = 7;
p[9] = 0;
p[10] = 0;
p[11] = 0;
p[12] = 0;
p[13] = 0;
p[14] = 0;
p[15] = 0;
/* temporary 0x68-byte object (zeroed) copied to +0x10 */
for (i = 0; i < 0x68u; ++i) {
    tmp[i] = 0;
}
tmp[0x1c] = 0;
for (i = 0; i < 0x68u; ++i) {
    p[0x10u + i] = tmp[i];
}
/* field initialization */
p[0x1f8] = 0x80;
p[0x1f9] = 0x08;
p[0x1fa] = 0x00;
p[0x1fb] = 0x00;
p[0x239] = 1;
p[0x200] = 0;
p[0x201] = 0;
p[0x23a] = 0;
p[0x23b] = 0;
p[0x23c] = 0;
p[0x23d] = 0;
p[0x23e] = 0;
p[0x23f] = 0;
p[0x240] = 0x12;
p[0x241] = 0x12;
p[0x242] = 0;
p[0x243] = 0;
return 0x12u;
}
