// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *PTR_00279DF4;
extern uint8_t DAT_00279DF8[];
extern uint8_t DAT_00279DFC[];
extern int32_t SVC_0x24(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern int32_t SVC_0x19(uint32_t arg0);
extern void FUN_00107750(int32_t arg0);
extern void FUN_0017439C(int32_t arg0, uint8_t *arg1, uint32_t arg2, uint16_t *arg3);
extern void FUN_001743F0(void *arg0, uint32_t arg1);
extern "C" void Auto_00279d44() __asm__("Auto_00279d44");
extern "C" void Auto_00279d44() {
uint8_t buf[36];
uint16_t out;
do {
    int32_t r;
    r = SVC_0x24(*PTR_00279DF4, 0xFFFFFFFFu, 0xFFFFFFFFu);
    if (((uint32_t)r >> 31) != 0) {
        FUN_00107750(r);
    }
    r = SVC_0x19(*PTR_00279DF4);
    if (((uint32_t)r >> 31) != 0) {
        FUN_00107750(r);
    }
    FUN_0017439C(3, buf, 0x20u, &out);
} while (out < 0x20u);
*(uint16_t *)(DAT_00279DF8 + 8) = *(uint16_t *)(buf + 4);
((uint32_t *)DAT_00279DFC)[0] = ((uint32_t *)(buf + 8))[0];
((uint32_t *)DAT_00279DFC)[1] = ((uint32_t *)(buf + 8))[1];
((uint32_t *)DAT_00279DFC)[2] = ((uint32_t *)(buf + 8))[2];
((uint32_t *)DAT_00279DFC)[3] = ((uint32_t *)(buf + 8))[3];
((uint32_t *)DAT_00279DFC)[4] = ((uint32_t *)(buf + 8))[4];
if (*(uint32_t *)(DAT_00279DF8 + 0x14) != 0u) {
    FUN_001743F0((void *)(uintptr_t)*(uint32_t *)(DAT_00279DF8 + 0x14), 0x800u);
}
if (*(uint32_t *)(DAT_00279DF8 + 0x18) != 0u) {
    FUN_001743F0((void *)(uintptr_t)*(uint32_t *)(DAT_00279DF8 + 0x18), 0x800u);
    return;
}
return;
}
