// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00232050(void);
void *FUN_001e12d4(void *arg0, void *arg1);
void FUN_0054b7c4(void *arg0, void *arg1);
void *FUN_00240c90(void *arg0, void *arg1);
void FUN_0017c760(void *arg0);
int FUN_00236dcc(void *arg0, const void *arg1);
void FUN_001b9e24(void *arg0, void *arg1);
extern uint32_t DAT_0054c440;
extern uint32_t DAT_0054c444;
extern uint32_t DAT_0054c448;
extern const uint8_t DAT_0054c43c[];
extern "C" void Auto_0054c2dc(void* arg0) __asm__("Auto_0054c2dc");
extern "C" void Auto_0054c2dc(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
void *ctx = FUN_00232050();
void *found = FUN_001e12d4(*(void **)((uint8_t *)ctx + 0x10), *(void **)(self + 0x6c));
if (found == 0) {
    uint32_t tmp[10];
    tmp[0] = DAT_0054c440;
    FUN_0054b7c4(self, FUN_00240c90(&tmp[6], &tmp[0]));
    return;
}
if (self[0xa8] != 2) {
    uint32_t buf[3];
    buf[0] = *(uint32_t *)(self + 0xd0);
    buf[1] = *(uint32_t *)(self + 0xd4);
    buf[2] = *(uint32_t *)(self + 0xd8);
    FUN_0054b7c4(self, buf);
    return;
}
FUN_0017c760(self + 0x98);
{
    uint32_t base = DAT_0054c444;
    uint32_t v5 = DAT_0054c448;
    if (self[0x184] != 0 && FUN_00236dcc(*(void **)(self + 0x12c), DAT_0054c43c) != 0) {
        uint32_t msg[4];
        msg[0] = v5;
        msg[1] = *(uint32_t *)(uintptr_t)(base + 0xb8u);
        msg[2] = *(uint32_t *)(uintptr_t)(base + 0xbcu);
        msg[3] = (uint32_t)(uintptr_t)DAT_0054c43c;
        FUN_001b9e24(self, msg);
    } else {
        uint32_t msg[4];
        msg[0] = v5;
        msg[1] = *(uint32_t *)(uintptr_t)(base + 0xa0u);
        msg[2] = *(uint32_t *)(uintptr_t)(base + 0xa4u);
        msg[3] = (uint32_t)(uintptr_t)DAT_0054c43c;
        FUN_001b9e24(self, msg);
    }
}
}
