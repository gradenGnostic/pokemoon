// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_004a5a0c(void *arg0, void *arg1, uint32_t arg2, uint32_t arg3);
void FUN_00417d1c(void *arg0, uint32_t arg1, uint32_t arg2, void *arg3);
void FUN_003ed270(void *arg0, uint32_t arg1);
extern const float DAT_003ecba4;
extern "C" void Auto_003ecb1c(void* arg0, float arg1) __asm__("Auto_003ecb1c");
extern "C" void Auto_003ecb1c(void* arg0, float arg1) {
uint32_t buf[4];
void *p;
p = *(void **)((uint8_t *)arg0 + 0x18);
FUN_004a5a0c((void *)buf, *(void **)p, 0U, 0U);
*(float *)((uint8_t *)buf + 12) = arg1;
FUN_00417d1c(*(void **)p, 0U, 0U, (void *)buf);
if (arg1 > DAT_003ecba4) {
    FUN_003ed270(arg0, 1U);
    return;
}
FUN_003ed270(arg0, 0U);
return;
}
