// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00300754;
extern int32_t FUN_005180a4(uint8_t *arg0, uint32_t arg1);
extern int32_t FUN_005180ac(uint8_t *arg0, uint32_t arg1, int32_t arg2, uint32_t arg3);
extern void FUN_0030066c(uint8_t *arg0);
extern "C" int32_t Auto_00300680(uint32_t arg0, int32_t arg1, uint8_t* arg2) __asm__("Auto_00300680");
extern "C" int32_t Auto_00300680(uint32_t arg0, int32_t arg1, uint8_t* arg2) {
uint8_t *p = arg2;
uint32_t v = *(uint32_t *)(p + 0xC);
uint8_t *q = *(uint8_t **)(p + 0x14);
int32_t r;
uint32_t t;
if ((v & DAT_00300754) != 0) {
    r = FUN_005180a4(q, *(uint32_t *)(p + 0x18));
    if (r < 0) {
        FUN_0030066c(p);
        return -1;
    }
    v = v & ~DAT_00300754;
    *(uint32_t *)(p + 0xC) = v;
}
r = FUN_005180ac(q, arg0, arg1, v);
t = ((uint32_t)r << 1) >> 1;
*(uint32_t *)(p + 0x18) = *(uint32_t *)(p + 0x18) + ((uint32_t)arg1 - t);
if (r == 0) {
    return 0;
}
FUN_0030066c(p);
return -1;
}
