// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00238d5c(void *);
void FUN_0017b020(void *);
void FUN_001faea4(void *, uint32_t, void *);
uint32_t FUN_00302988(void *);
void FUN_0017d6f0(void *, void *);
uint32_t FUN_0017ab98(void *, void *);
extern uint32_t DAT_001CD2A8;
extern uint8_t *DAT_001CD2AC;
extern void *DAT_001CD2B0;
extern uint8_t *DAT_001CD2B4;
extern void *DAT_001CD2B8;
extern "C" uint32_t Auto_001cd194(void* arg0, uint32_t arg1, uint8_t* arg2, void* arg3) __asm__("Auto_001cd194");
extern "C" uint32_t Auto_001cd194(void* arg0, uint32_t arg1, uint8_t* arg2, void* arg3) {
uint8_t *l_var0;
uint8_t *l_var1;
uint32_t l_buf[3];
uint32_t l_tmp[8];
uint8_t *l_src;
uint8_t *l_g2;
l_var0 = (uint8_t *)FUN_00238d5c(arg0);
if (l_var0 != 0) {
    l_var1 = *(uint8_t **)(l_var0 + 0x90);
} else {
    l_var1 = 0;
}
l_var1 = (uint8_t *)((void *(*)(void *))*(void **)(*(uint8_t **)l_var1 + 0x28))(l_var1);
l_buf[0] = DAT_001CD2A8;
l_buf[1] = 0;
l_buf[2] = 0;
((uint8_t *)l_buf)[5] = 2;
if (*(uint8_t *)(arg2 + 0x64) == 0) {
    FUN_0017b020(arg2);
}
l_src = *(uint8_t **)(arg2 + 4) + 4;
l_tmp[0] = DAT_001CD2A8;
l_tmp[1] = *(uint32_t *)(l_src + 0);
l_tmp[2] = *(uint32_t *)(l_src + 4);
l_tmp[3] = *(uint32_t *)(l_src + 8);
l_tmp[4] = *(uint32_t *)(l_src + 12);
l_tmp[5] = *(uint32_t *)(l_src + 16);
l_tmp[6] = *(uint32_t *)(l_src + 20);
l_tmp[7] = *(uint32_t *)(l_src + 24);
FUN_001faea4(*(void **)(l_var1 + 8), arg1, l_tmp);
if ((*(uint32_t *)(DAT_001CD2AC + 0x178) & 1U) == 0) {
    if (FUN_00302988(DAT_001CD2B0) != 0) {
        l_g2 = DAT_001CD2B4;
        *(uint32_t *)(l_g2 + 0) = DAT_001CD2A8;
        *(uint32_t *)(l_g2 + 4) = 0;
        *(uint32_t *)(l_g2 + 8) = 0;
        l_g2[5] = 2;
        FUN_0017d6f0(l_g2, DAT_001CD2B8);
        *(uint16_t *)(l_g2 + 6) = 0;
    }
}
l_buf[2] = *(uint32_t *)(DAT_001CD2B4 + 8);
*(uint16_t *)((uint8_t *)l_buf + 6) = (uint16_t)(((arg1 & 0xFFU) << 8) | ((arg1 >> 8) & 0xFFU));
return FUN_0017ab98(arg3, l_buf);
}
