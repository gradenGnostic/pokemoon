// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void *DAT_003C92F4;
extern void *DAT_003C92F8;
void FUN_003f4a28(uint32_t arg0, uint32_t arg1);
uint32_t FUN_003576e8(void);
void FUN_003f512c(uint32_t arg0);
void FUN_00100f1c(void *arg0, const void *arg1, uint32_t arg2, uint32_t arg3);
void FUN_0030181c(void *arg0);
extern "C" void* Auto_003c9288(void* arg0) __asm__("Auto_003c9288");
extern "C" void* Auto_003c9288(void* arg0) {
*(void **)arg0 = DAT_003C92F4;
FUN_003f4a28(*(uint32_t *)((uint8_t *)arg0 + 8), *(uint32_t *)((uint8_t *)arg0 + 12));
if (FUN_003576e8() != 0) {
    FUN_003f512c(FUN_003576e8());
}
{
    uint8_t *l_p = *(uint8_t **)((uint8_t *)arg0 + 0x14);
    if (l_p != 0) {
        FUN_00100f1c((void *)(l_p + 0x9c), (const void *)DAT_003C92F8, 0x24u, 4u);
        FUN_0030181c((void *)l_p);
        *(uint8_t **)((uint8_t *)arg0 + 0x14) = 0;
    }
}
return arg0;
}
