// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef int32_t (*fn_i_v)(void *);
typedef void (*fn_v_v)(void *);
extern uint32_t FUN_00168f10(void *arg0, void *arg1, uint32_t arg2, uint32_t arg3);
extern int32_t FUN_0033ad70(void *arg0);
extern "C" bool Auto_0033b100(void* arg0, void* arg1, uint32_t arg2) __asm__("Auto_0033b100");
extern "C" bool Auto_0033b100(void* arg0, void* arg1, uint32_t arg2) {
uint8_t *self = (uint8_t *)arg0;
void **vt = *(void ***)self;
if (((fn_i_v)vt[9])(self) != 0) {
    ((fn_v_v)vt[3])(self);
}
uint32_t v = 0;
if (arg2 == 0u) {
    v = 1u;
} else if (arg2 == 1u) {
    v = 2u;
}
*(uint32_t *)(self + 0x18) = 0u;
*(uint32_t *)(self + 0x1C) = 0u;
*(uint32_t *)(self + 0x10) = 0u;
*(uint32_t *)(self + 0x14) = 0u;
*(uint32_t *)(self + 0x28) = FUN_00168f10(self + 0xC, arg1, v, 0u);
{
    int32_t r = FUN_0033ad70(self + 0x28);
    *(uint8_t *)(self + 0x2C) = (uint8_t)r;
    if (r == 0) {
        *(uint8_t *)(self + 0x24) = (uint8_t)arg2;
        *(uint32_t *)(self + 0x20) = 1u;
        return true;
    }
}
return false;
}
