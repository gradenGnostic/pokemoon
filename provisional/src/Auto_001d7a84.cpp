// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_001853a0(void *arg0);
extern void FUN_001b2a40(void *arg0, const void *arg1, int32_t arg2);
extern void FUN_001b2818(void *arg0);
extern void FUN_001b2580(void *arg0, int32_t arg1);
extern void FUN_00233734(void *arg0, uint32_t *arg1);
extern void FUN_001bdbec(void *arg0, int32_t arg1);
extern void FUN_001b9e24(void *arg0, void *arg1);
extern void FUN_001b28c4(void *arg0, int32_t arg1);
extern void FUN_00233580(void *arg0);
extern uintptr_t DAT_001D7BA8;
extern uint32_t DAT_001D7BB0;
extern uint8_t DAT_001D7BAC;
extern uint32_t DAT_001D7BB4;
extern "C" void Auto_001d7a84(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001d7a84");
extern "C" void Auto_001d7a84(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t st[16] = {};
uint8_t *spb = (uint8_t *)st;
uint8_t *self = (uint8_t *)arg0;
void *p = FUN_001853a0((void *)self);
FUN_001b2a40((void *)spb, (const void *)((uint8_t *)p + 4), 0);
((uint8_t *)spb)[0x24] = 0;
if (*(uint32_t *)(spb + 4) != 0) {
    FUN_001b2818((void *)spb);
    FUN_001b2580((void *)spb, 1);
} else {
    *(uint32_t *)(spb + 0x2c) = 0;
    FUN_00233734((void *)(spb + 8), (uint32_t *)(spb + 0x2c));
}
while (*(uint32_t *)(spb + 0x10) != 0) {
    uint8_t *entry = (uint8_t *)(uintptr_t)*(uint32_t *)(spb + 0x0c);
    if (*(uint32_t *)(entry + 0x20) != 0) {
        uint8_t *f1c = (uint8_t *)(uintptr_t)*(uint32_t *)(entry + 0x1c);
        if (f1c != 0) {
            uint8_t b24 = *(uint8_t *)(entry + 0x24);
            FUN_001bdbec((void *)f1c, (b24 != 0) ? 1 : 0);
            *(uint32_t *)(entry + 0x1c) = 0;
        }
    }
    FUN_001b2580((void *)spb, 0);
}
*(uint32_t *)(self + 0x6c) = 0x0e;
{
    uint32_t msg[4];
    uint8_t *base = (uint8_t *)(uintptr_t)DAT_001D7BA8;
    msg[0] = DAT_001D7BB0;
    msg[1] = *(uint32_t *)(base + 0x2f8);
    msg[2] = *(uint32_t *)(base + 0x2fc);
    msg[3] = (uint32_t)(uintptr_t)&DAT_001D7BAC;
    FUN_001b9e24((void *)self, (void *)msg);
}
*(uint32_t *)spb = DAT_001D7BB4;
FUN_001b28c4((void *)spb, 0);
*(uint32_t *)(spb + 0x2c) = 0;
FUN_00233734((void *)(spb + 8), (uint32_t *)(spb + 0x2c));
FUN_00233580((void *)(spb + 8));
return;
}
