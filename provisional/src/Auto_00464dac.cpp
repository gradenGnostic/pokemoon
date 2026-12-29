// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_004635e4(void *arg0);
extern "C" uint32_t Auto_00464dac(void* arg0) __asm__("Auto_00464dac");
extern "C" uint32_t Auto_00464dac(void* arg0) {
uint8_t *p;
void *l1;
uint32_t (*l2)(void *, uint32_t);
p = (uint8_t *)arg0;
FUN_004635e4(p + 0xc);
FUN_004635e4(p + 0x1040);
l1 = *(void **)(p + *(uint32_t *)(uintptr_t)0x00464DECu);
if (l1 == 0) {
    return 0;
}
l2 = *(uint32_t (**)(void *, uint32_t))((uint8_t *)*(void **)l1 + 0xc);
return l2(l1, *(uint32_t *)(p + 8));
}
