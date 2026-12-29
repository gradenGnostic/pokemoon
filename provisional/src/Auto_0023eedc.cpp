// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *PTR_0023f040;
extern void **PTR_0023f044;
extern void *PTR_0023f048;
extern void *PTR_0023f04c;
extern void *PTR_0023f050;
extern uint8_t *PTR_0023f054;
extern void *PTR_0023f058;
extern void *PTR_0023f05c;
void *FUN_00543010(void *arg0);
void *FUN_00190a78(void *arg0, uint32_t arg1, void *arg2);
void *FUN_0017a570(uint32_t arg0);
void FUN_00236ed4(void *arg0, void *arg1);
void *FUN_00230240(void *arg0, uint32_t arg1, void *arg2);
void FUN_00236f84(void *arg0);
void *FUN_00245a60(void);
void FUN_00247bcc(void *arg0, void *arg1, uint32_t arg2);
void FUN_001c80c4(void *arg0);
void FUN_001824ac(void *arg0, uint32_t arg1, void *arg2, uint32_t arg3);
extern "C" bool Auto_0023eedc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0023eedc");
extern "C" bool Auto_0023eedc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t *self = (uint8_t *)arg0;
uint32_t stack_words[4];
stack_words[0] = 0;
stack_words[1] = 0;
stack_words[2] = 0;
stack_words[3] = 0;
void *r2val;
if (*PTR_0023f040 != 0) {
    r2val = FUN_00543010(*PTR_0023f044);
} else {
    r2val = (void *)0;
}
void *lookup = FUN_00190a78(PTR_0023f048, (uint32_t)4, r2val);
void *r6 = (void *)((uint8_t *)*(void **)((uint8_t *)lookup + 0x24) + 0xC);
uint32_t f58 = *(uint32_t *)(self + 0x58);
if ((f58 & 0x003FFFFFu) != 0) {
    stack_words[0] = f58;
} else {
    FUN_001824ac(PTR_0023f05c, (uint32_t)0xD3, PTR_0023f04c, (uint32_t)0);
    stack_words[0] = 0;
}
void *r5 = FUN_0017a570((uint32_t)0x50);
if (r5 != (void *)0) {
    FUN_00236ed4((void *)&stack_words[2], PTR_0023f050);
    uint32_t s17 = stack_words[0];
    uint32_t s16 = *(uint32_t *)(PTR_0023f054 + 8);
    uint32_t s18 = *(uint32_t *)(PTR_0023f054 + 0xC);
    r5 = FUN_00230240(r5, (uint32_t)1, (void *)&stack_words[1]);
    *(void **)r5 = PTR_0023f058;
    *(void **)((uint8_t *)r5 + 0x44) = r6;
    *(uint32_t *)((uint8_t *)r5 + 0x3C) = s16;
    *(uint32_t *)((uint8_t *)r5 + 0x40) = s18;
    *(uint32_t *)((uint8_t *)r5 + 0x48) = s17;
    FUN_00236f84((void *)&stack_words[2]);
}
{
    void *tmp2 = FUN_00245a60();
    FUN_00247bcc(tmp2, r5, (uint32_t)0);
}
uint32_t f58b = *(uint32_t *)(self + 0x58);
if ((f58b & 0x003FFFFFu) != 0) {
    stack_words[0] = f58b;
} else {
    FUN_001824ac(PTR_0023f05c, (uint32_t)0xD3, PTR_0023f04c, (uint32_t)0);
    stack_words[0] = 0;
}
FUN_001c80c4((void *)&stack_words[0]);
int32_t *flag_ptr = (int32_t *)(self + 0x164);
int32_t old = *flag_ptr;
*flag_ptr = 1;
return old != 0;
}
