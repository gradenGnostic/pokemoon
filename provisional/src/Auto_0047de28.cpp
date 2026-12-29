// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00236DCC(const void *, const void *);
void FUN_0023704C(void *, const void *);
void FUN_0018F6E8(void *, void *);
void FUN_002389C4(void *);
void *FUN_002388EC(void *);
void FUN_002343FC(void *, const void *, uint32_t);
void FUN_00238B34(void *);
void FUN_00236F84(void *);
extern uint8_t DAT_0047DEF8[];
extern uint8_t DAT_0047DF20[];
extern "C" void Auto_0047de28(uint32_t arg0, void* arg1, void* arg2) __asm__("Auto_0047de28");
extern "C" void Auto_0047de28(uint32_t arg0, void* arg1, void* arg2) {
uint8_t *p = (uint8_t *)arg2;
uint8_t tmp48[12];
uint8_t tmp0[0x44];
(*(void (**)(void *, void *))(*(uint32_t *)((uint8_t *)(*(void **)p) + 0x0C)))(tmp48, p);
if (FUN_00236DCC(*(void **)(tmp48 + 4), DAT_0047DEF8) != 0)
{
    FUN_0023704C(tmp48, DAT_0047DF20);
}
FUN_0018F6E8(arg1, tmp48);
FUN_002389C4(tmp0);
(*(void (**)(void *, void *))(*(uint32_t *)((uint8_t *)(*(void **)p) + 0x18)))(p, tmp0);
uint8_t *r = (uint8_t *)FUN_002388EC(tmp0);
uint32_t v = *(uint32_t *)(r + 0x10);
FUN_002343FC(arg1, &v, 4u);
uint32_t start = *(uint32_t *)(r + 0x0C);
uint32_t len = *(uint32_t *)(r + 0x10);
uint32_t off = *(uint32_t *)(r + 0x18);
FUN_002343FC(arg1, (const void *)(uintptr_t)(off + start), len);
FUN_00238B34(tmp0);
FUN_00236F84(tmp48);
}
