// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *PTR_00254ce4;
extern uint32_t DAT_00254ce8;
extern uint32_t DAT_00254cec;
extern uint32_t DAT_00254cf0;
extern uint32_t DAT_00254cf4;
void FUN_002585d0(void *arg0);
void FUN_002fe954(uint8_t *arg0, uint32_t arg1);
void FUN_004b4b10(uint8_t *arg0, uint32_t *arg1);
uint32_t FUN_00106464(uint8_t *arg0, uint32_t *arg1, uint32_t arg2, uint32_t *arg3);
void FUN_00107750(void);
void FUN_0025865c(void *arg0);
extern "C" void Auto_00254c1c(uint8_t* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_00254c1c");
extern "C" void Auto_00254c1c(uint8_t* arg0, uint32_t arg1, uint32_t* arg2) {
uint8_t *b = (uint8_t *)arg0;
uint32_t s[12];
void *p;
p = PTR_00254ce4;
FUN_002585d0(p);
FUN_002fe954(b, 0x2ec0u);
FUN_004b4b10(b + 0x2ec0, arg2);
s[0] = (uint32_t)(uintptr_t)(b + 0x3ee8);
s[1] = *(uint32_t *)(b + 0x3ee8);
s[2] = 0xfffffffeu;
s[3] = 0u;
s[7] = (uint32_t)arg1;
s[8] = 4u;
s[9] = DAT_00254ce8;
s[10] = DAT_00254cec;
s[11] = DAT_00254cf0;
if (((int32_t)FUN_00106464(b + 0x2edc, &s[8], DAT_00254cf4, &s[7])) < 0) {
    FUN_00107750();
}
*(b + 0x3eec) = 1u;
FUN_0025865c(p);
return;
}
