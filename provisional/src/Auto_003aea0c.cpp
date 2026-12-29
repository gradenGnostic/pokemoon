// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t *DAT_003aea94;
extern uint8_t *DAT_003aea98;
extern void FUN_003ae00c(void);
extern void FUN_003abee4(void);
extern void FUN_003acc0c(void);
extern void FUN_003a97fc(void);
extern void FUN_003aa6f0(void);
extern void FUN_003acc28(void);
extern "C" void Auto_003aea0c() __asm__("Auto_003aea0c");
extern "C" void Auto_003aea0c() {
uint8_t *base = DAT_003aea94;
if (*(uint32_t *)base != 0) {
    void *obj = *(void **)(base + 4);
    if (obj != 0) {
        ((void (*)(void *))*(uintptr_t *)((uint8_t *)*(void **)obj + 4))(obj);
        *(void **)(base + 4) = 0;
    }
    *(uint32_t *)base = 0;
    FUN_003ae00c();
    FUN_003abee4();
    FUN_003acc0c();
    FUN_003a97fc();
    FUN_003aa6f0();
    FUN_003acc28();
    *(uint32_t *)(DAT_003aea98 + 8) = 0xFFFFFFFFu;
}
}
