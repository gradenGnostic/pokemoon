// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_00358090(void *arg0);
extern uint32_t FUN_00306c8c(uint32_t arg0, uint32_t arg1, uint8_t *arg2, uint32_t arg3, int32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7, uint32_t arg8);
extern "C" uint32_t Auto_0030cb5c(uint8_t* arg0) __asm__("Auto_0030cb5c");
extern "C" uint32_t Auto_0030cb5c(uint8_t* arg0) {
uint32_t v = *(uint32_t *)(arg0 + 8);
if (v == 0xffffffff) {
    return 0;
}
if (*(arg0 + 0x1e) == 0) {
    return 0;
}
void *p = *(void **)(arg0 + 0x10);
if (p != (void *)0) {
    FUN_00358090(p);
    *(void **)(arg0 + 0x10) = (void *)0;
}
FUN_00306c8c(*(uint32_t *)(arg0 + 4), *(uint32_t *)(arg0 + 8), arg0 + 0x10, *(uint32_t *)(arg0 + 0xc), (int32_t)*(int8_t *)(arg0 + 0x19), *(uint32_t *)(arg0 + 0x14), (uint32_t)*(arg0 + 0x18), 0, 0);
return 1;
}
