// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *FUN_003f0bb8(void *arg0);
extern void *FUN_00105500(uint32_t arg0, void *arg1);
extern void *FUN_003f467c(void *arg0, void *arg1);
extern void FUN_002fe954(void *arg0, uint32_t arg1);
extern void *FUN_003f0c08(void *arg0, void *arg1);
extern uint8_t DAT_002d59cc[];
extern "C" uint8_t* Auto_002d5960(uint8_t* arg0) __asm__("Auto_002d5960");
extern "C" uint8_t* Auto_002d5960(uint8_t* arg0) {
uint8_t *r5 = *(uint8_t **)(arg0 + 0x20);
void *tmp = FUN_003f0bb8((void *)r5);
uint8_t *r4 = (uint8_t *)FUN_00105500(0x94u, tmp);
if (r4 != (uint8_t *)0) {
    void *tmp2 = FUN_003f0bb8((void *)r5);
    r4 = (uint8_t *)FUN_003f467c((void *)r4, tmp2);
    *(uint8_t **)r4 = DAT_002d59cc;
    FUN_002fe954((void *)(r4 + 0x18), 0x7cu);
}
FUN_003f0c08((void *)r5, (void *)r4);
return r4;
}
