// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002e7720(uint8_t *arg0, uint8_t *arg1, uint32_t arg2);
extern void FUN_002e47f0(uint8_t *arg0, uint8_t *arg1, uint8_t *arg2);
extern uint8_t *FUN_004995bc(uint8_t *arg0, uint8_t *arg1, uint32_t arg2);
extern uint8_t *FUN_0049963c(uint8_t *arg0, uint8_t *arg1, uint8_t *arg2);
extern void FUN_002e7918(uint8_t *arg0, uint8_t *arg1, uint32_t arg2);
extern uint8_t *DAT_002e4d70[];
extern uint8_t DAT_002e4d74[];
extern "C" void Auto_002e4ccc(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4) __asm__("Auto_002e4ccc");
extern "C" void Auto_002e4ccc(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4) {
*(uint8_t **)((uint8_t *)arg0 + 0x98) = arg4;
*(uint8_t **)((uint8_t *)arg0 + 0x94) = arg3;
*(uint32_t *)((uint8_t *)arg0 + 0x88) = *(uint32_t *)((uint8_t *)arg1 + 0x10);
*(uint32_t *)((uint8_t *)arg0 + 0x74) = 0x10000;
FUN_002e7720(arg0, *(uint8_t **)((uint8_t *)arg0 + 0x80), 0);
FUN_002e47f0(arg0, *(uint8_t **)((uint8_t *)arg0 + 0x80), arg2);
for (uint32_t i = 0; i < 3; i++) {
    uint8_t *r0 = *(uint8_t **)((uint8_t *)arg0 + 0x90);
    uint8_t *r1 = DAT_002e4d70[i];
    uint8_t *res = FUN_004995bc(r0, r1, 0);
    uint8_t *r3 = *(uint8_t **)((uint8_t *)arg0 + 0x90);
    uint8_t *res2 = FUN_0049963c(r3, DAT_002e4d74, res);
    FUN_002e7918(arg0, res2, 0x4c);
}
*(uint8_t *)((uint8_t *)arg0 + 0x8c) = 1;
}
