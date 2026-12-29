// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_002FEC20(void *arg0, void *arg1, uint32_t arg2);
extern void sub_00174354(int32_t arg0, const void *arg1, int32_t arg2);
extern void sub_001741F0(uint32_t arg0);
extern void sub_0017439C(int32_t arg0, void *arg1, uint32_t arg2, void *arg3);
extern void sub_00174654(uint32_t arg0, void *arg1);
extern int32_t sub_svc24(void *handle, int64_t timeout);
extern int32_t sub_svc19(void *handle);
extern int32_t sub_svc18(void *handle);
extern void sub_00107750(int32_t err);
extern const uint32_t DAT_0025D208;
extern "C" void Auto_0025cf5c(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_0025cf5c");
extern "C" void Auto_0025cf5c(uint8_t* arg0, int32_t arg1, uint32_t arg2, uint8_t arg3) {
uint8_t *base = arg0;
if (*(uint8_t *)(base + 0x131c) != 0) {
    return;
}
*(uint8_t *)(base + 0x131c) = 1;
{
    uint32_t tmp4 = 0;
    if (arg1 != 0) {
        *(uint16_t *)&tmp4 = 2;
        sub_002FEC20(*(void **)(base + 0x10ac), base + 0x1c, 0x1080u);
    } else {
        *(uint16_t *)&tmp4 = 0;
    }
    sub_00174354(2, &tmp4, 4);
}
sub_001741F0(0x4000u);
if (*(uint8_t *)(base + 0x131c) != 0) {
    int32_t res;
    res = sub_svc24(*(void **)base, -1LL);
    if (res < 0) {
        sub_00107750(res);
    }
    res = sub_svc19(*(void **)base);
    if (res < 0) {
        sub_00107750(res);
    }
    *(uint8_t *)(base + 0x131d) = (uint8_t)(*(uint8_t *)(base + 0x131d) + 1);
}
{
    uint16_t count16 = 0;
    uint32_t ctx6c[4] = {0, 0, 0, 0};
    uint16_t ids[32];
    uint32_t out18_1c[2] = {0, 0};
    uint32_t out60_64[2] = {0, 0};
    uint32_t out90_94[2] = {0, 0};
    uint32_t out98_9c[2] = {0, 0};
    void *table[15];
    uint32_t i;
    for (i = 0; i < 32u; i++) {
        ids[i] = 0;
    }
    sub_0017439C(2, &count16, 2, ctx6c);
    sub_0017439C(2, ids, DAT_0025D208 & ((uint32_t)count16 << 1), ctx6c);
    table[0] = base + 0x109c;
    table[1] = &out98_9c[0];
    table[2] = &out18_1c[0];
    table[3] = &out90_94[0];
    table[4] = base + 0x10a4;
    table[5] = base + 0x10ac;
    table[6] = base + 0x1304;
    table[7] = &out60_64[0];
    table[8] = base + 0x130c;
    table[9] = base + 0x1314;
    table[10] = base + 0x1588;
    table[11] = base + 0x1590;
    table[12] = base + 0x1598;
    table[13] = base + 0x15a0;
    table[14] = base + 0x15a8;
    for (i = 0; i < (uint32_t)count16; i++) {
        uint16_t v = ids[i];
        sub_00174654((uint32_t)v, table[i]);
        sub_00174654((uint32_t)v | 0x10000u, (uint8_t *)table[i] + 4);
    }
    *(uint32_t *)(base + 0x12f4) = out60_64[0];
    *(uint32_t *)(base + 0x12f8) = out60_64[0] + 0xa00u;
    *(uint32_t *)(base + 0x12fc) = out60_64[1];
    *(uint32_t *)(base + 0x1300) = out60_64[1] + 0xa00u;
    for (i = 0; i < 0x18u; i++) {
        uint8_t *slot = base + 0x1000 + i * 4u;
        uint32_t off3 = i * 3u;
        *(uint32_t *)(slot + 0xb4) = out98_9c[0] + off3 * 0x40u;
        *(uint32_t *)(slot + 0x174) = out18_1c[0] + off3 * 4u;
        *(uint32_t *)(slot + 0x234) = out90_94[0] + i * 0x20u;
        *(uint32_t *)(slot + 0x114) = out98_9c[1] + off3 * 0x40u;
        *(uint32_t *)(slot + 0x1d4) = out18_1c[1] + off3 * 4u;
        *(uint32_t *)(slot + 0x294) = out90_94[1] + i * 0x20u;
    }
}
sub_001741F0(0x4000u);
*(uint8_t *)(base + 0x131d) = 0;
*(uint16_t *)(base + 0x131e) = 4;
*(uint16_t *)(*(void **)(base + 0x109c)) = 4;
*(uint16_t *)(base + 0x131e) = (uint16_t)(*(uint16_t *)(base + 0x131e) + 1);
{
    int32_t res2 = sub_svc18(*(void **)(base + 4));
    if (res2 < 0) {
        sub_00107750(res2);
    }
}
{
    uint16_t v = (uint16_t)(*(uint16_t *)(base + 0x131e) & 1u);
    *(uint16_t *)(base + 0x1322) = v;
    *(uint16_t *)(base + 0x1320) = v;
}
}
