// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_00265194(uint8_t *arg0);
extern uint32_t FUN_00301170(uint8_t *arg0);
extern int32_t FUN_00265bb8(uint32_t *arg0);
extern int32_t FUN_00264cac(uint32_t arg0, uint8_t *arg1, uint32_t arg2, uint8_t *arg3, uint32_t *arg4, uint8_t *arg5);
extern int32_t FUN_00265658(uint32_t *arg0);
extern int32_t FUN_00266630(uint32_t arg0, uint8_t *arg1, uint32_t arg2, uint8_t *arg3, uint32_t *arg4, uint8_t *arg5);
extern "C" uint8_t Auto_00264358(uint8_t* arg0, uint32_t* arg1, uint8_t* arg2) __asm__("Auto_00264358");
extern "C" uint8_t Auto_00264358(uint8_t* arg0, uint32_t* arg1, uint8_t* arg2) {
uint8_t *base;
uint8_t sp10;
uint8_t sp0c;
uint32_t sp08;
uint32_t sp18;
uint32_t sp1c;
uint32_t sbv;
int32_t status;
base = arg0;
sp08 = 0;
sp0c = 0;
sp10 = 2;
if (FUN_00265194(base + 0xc) == 0) {
    return 3;
}
sbv = FUN_00301170(base + 0xc) + 1;
status = FUN_00265bb8(&sp18);
if (status < 0) {
    if (FUN_00265658(&sp1c) < 0) {
        return 2;
    }
    if (FUN_00266630(sp1c, base + 0xc, sbv, &sp10, &sp08, &sp0c) < 0) {
        return 2;
    }
} else {
    if (FUN_00264cac(sp18, base + 0xc, sbv, &sp10, &sp08, &sp0c) < 0) {
        return 2;
    }
}
if (arg1 != 0) {
    *arg1 = sp08;
}
if (arg2 != 0) {
    *arg2 = sp0c;
}
return sp10;
}
