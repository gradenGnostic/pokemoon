// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002284ec;
extern uint32_t DAT_002284f0;
extern uint32_t DAT_002284f4;
extern uint32_t DAT_002284f8;
extern uint32_t DAT_002284fc;
void *FUN_00236f28(void *arg0);
void *FUN_00240ae0(void *arg0, uint32_t arg1, uint32_t arg2);
void *FUN_00555a40(void *arg0, uint32_t arg1);
void FUN_00592d04(void *arg0, void *arg1);
void FUN_00190d74(uint32_t arg0);
void *FUN_00555900(void *arg0, uint32_t arg1);
void *FUN_00555798(void *arg0, uint32_t arg1);
extern "C" int32_t* Auto_002283d4(void* arg0) __asm__("Auto_002283d4");
extern "C" int32_t* Auto_002283d4(void* arg0) {
uint8_t *base = (uint8_t *)arg0;
uint8_t *p;
uint8_t *q;
uint8_t *r;
uint32_t tmp1[3];
uint32_t tmp2[3];

*(uint32_t *)(base + 0x00) = DAT_002284ec;
*(uint8_t *)(base + 0x04) = 0;

p = (uint8_t *)FUN_00236f28((void *)(base + 0x0C));
p = (uint8_t *)FUN_00240ae0((void *)(p + 0x0C), 0, 0);

tmp1[0] = 0;
tmp1[1] = 0;
tmp1[2] = 0;
*(uint32_t *)(p + 0x20) = DAT_002284f0;
*(uint8_t *)(p + 0x24) = 0;
q = (uint8_t *)FUN_00555a40((void *)(p + 0x28), 0);
r = q - 8;
*(uint32_t *)(q - 8) = DAT_002284f4;
*(uint8_t *)(q - 3) = 3;
FUN_00592d04((void *)q, (void *)tmp1);
FUN_00190d74(tmp1[0]);

r = r - 0x38;

tmp2[0] = 0;
tmp2[1] = 0;
tmp2[2] = 0;
r = r + 0x4C;
*(uint32_t *)(r + 0x00) = DAT_002284f0;
*(uint8_t *)(r + 0x04) = 0;
q = (uint8_t *)FUN_00555a40((void *)(r + 0x08), 0);
*(uint32_t *)(q - 8) = DAT_002284f4;
r = q - 8;
*(uint8_t *)(q - 3) = 3;
FUN_00592d04((void *)q, (void *)tmp2);
FUN_00190d74(tmp2[0]);

r = r - 0x4C;

p = (uint8_t *)FUN_00555900((void *)(r + 0x6C), 0);
p = (uint8_t *)FUN_00555798((void *)(p + 0x0C), 0);
{
    uint8_t *t = p + 0x0C;
    *(uint8_t *)(t + 0x04) = 0;
    *(uint32_t *)(t + 0x00) = DAT_002284fc;
    *(uint16_t *)(t + 0x06) = (uint16_t)DAT_002284f8;
    *(uint8_t *)(t + 0x08) = 1;
}
q = (uint8_t *)FUN_00555900((void *)((p - 0x78) + 0x90), 0);
return (int32_t *)(q - 0x90);
}
