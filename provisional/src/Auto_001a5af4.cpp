// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_001a5c04;
extern uint32_t DAT_001a5c08;
extern uint8_t *DAT_001a5c0c;
extern uint32_t DAT_001a5c10;
extern uint32_t FUN_00543010(uint32_t arg0);
extern uint8_t *FUN_00190a78(uint8_t *arg0, uint32_t arg1, uint32_t arg2);
extern uint8_t *FUN_0019af38(void);
extern void FUN_0053f5ec(void *arg0, void *arg1);
extern void FUN_0018fac8(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern void FUN_0053f478(void *arg0);
extern void FUN_0053f74c(void *arg0);
extern "C" void Auto_001a5af4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001a5af4");
extern "C" void Auto_001a5af4(uint8_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t r2v;
uint8_t *obj;
uint32_t local[4];

r2v = 0u;
if (DAT_001a5c04 != 0u) {
    r2v = FUN_00543010(DAT_001a5c08);
}
obj = FUN_00190a78(DAT_001a5c0c, 4u, r2v);
{
    uint8_t *p = *(uint8_t **)(obj + 0x34);
    if (*(p + 0x10) != 0u) {
        r2v = 0u;
        if (DAT_001a5c04 != 0u) {
            r2v = FUN_00543010(DAT_001a5c08);
        }
        obj = FUN_00190a78(DAT_001a5c0c, 4u, r2v);
        p = *(uint8_t **)(obj + 0x34);
        ((void (*)(uint8_t *))(*(uint32_t *)(*(uint32_t *)p + 0x18)))(p);
    }
}

if (*(arg0 + 0x0a) != 0u) {
    uint8_t *mgr = FUN_0019af38();
    ((void (*)(uint8_t *, uint32_t))(*(uint32_t *)(*(uint32_t *)mgr + 0x14)))(mgr, (uint32_t)*(uint16_t *)(arg0 + 0x60));
    *(arg0 + 0x0a) = 0u;
}
if (*(arg0 + 0x09) != 0u) {
    uint8_t *mgr = FUN_0019af38();
    ((void (*)(uint8_t *, uint32_t))(*(uint32_t *)(*(uint32_t *)mgr + 0x14)))(mgr, (uint32_t)*(uint16_t *)(arg0 + 0x62));
    *(arg0 + 0x09) = 0u;
}

FUN_0053f5ec((void *)local, (void *)(arg0 + 0x0c));
{
    uint32_t pval = DAT_001a5c10;
    while (local[2] != 0u) {
        FUN_0018fac8(local[2], 3u, pval);
        FUN_0053f478((void *)local);
    }
}
FUN_0053f74c((void *)local);
}
