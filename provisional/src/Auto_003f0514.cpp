// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0049b7c0(void *arg0);
int32_t FUN_0035a91c(void *arg0);
void *FUN_0049b834(void *arg0);
void FUN_003ef040(void *arg0, uint32_t arg1);
void FUN_003ef118(void *arg0);
extern "C" int32_t Auto_003f0514(void* arg0) __asm__("Auto_003f0514");
extern "C" int32_t Auto_003f0514(void* arg0) {
int32_t l_r;
*(uint32_t *)((uint8_t *)arg0 + 0x18) = 0;
if (FUN_0049b7c0(arg0) == 2u) {
    *(uint32_t *)((uint8_t *)arg0 + 0x18) = 1;
}
l_r = FUN_0035a91c(arg0);
if ((l_r == 2) || (l_r == 3)) {
    void *l_v = FUN_0049b834(arg0);
    if (l_v != 0) {
        uint32_t (*l_fn)(void *) = *(uint32_t (**)(void *))(*(uint8_t **)l_v + 0x1c);
        uint32_t l_res = l_fn(l_v);
        void *l_p = *(void **)((uint8_t *)arg0 + 0x14);
        FUN_003ef040(l_p, l_res);
        FUN_003ef118(*(void **)((uint8_t *)arg0 + 0x14));
    }
}
return l_r;
}
