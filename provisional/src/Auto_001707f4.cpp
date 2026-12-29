// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001708f8;
extern uint32_t DAT_001708fc;
extern uint32_t DAT_00170900;
extern uint32_t DAT_00170904;
extern uint32_t DAT_00170908;
extern void *FUN_0017108c(uint32_t arg0, void *arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_00524fa0(uint32_t arg0, void *arg1);
extern int32_t FUN_00105534(uint32_t *arg0, uintptr_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5);
extern "C" int32_t Auto_001707f4(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_001707f4");
extern "C" int32_t Auto_001707f4(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t *self;
void *v6;
int32_t v5;
int32_t sb;
uint32_t local;

self = (uint8_t *)arg0;
if (*(uint32_t *)(self + 8) != 0u) {
    return DAT_001708f8;
}
if ((arg2 & 0xFFFu) != 0u) {
    return DAT_001708fc;
}
if ((arg1 & 0xFFFu) != 0u) {
    return DAT_00170900;
}
v6 = FUN_0017108c(DAT_00170904, arg0, arg2, 0x1000u);
if (v6 == 0) {
    return DAT_00170908;
}
*(uint32_t *)(self + 0x14) = arg1;
v5 = FUN_00105534(&local, (uintptr_t)v6, arg1, arg2, 4u, 3u);
if (v5 < 0) {
    FUN_00524fa0(DAT_00170904, arg0);
    return v5;
}
sb = FUN_00105534(&local, (uintptr_t)(*(uint32_t *)(self + 0x14)), 0u, arg2, 6u, 0u);
if (sb < 0) {
    uint32_t old = *(uint32_t *)(self + 0x14);
    FUN_00524fa0(DAT_00170904, arg0);
    FUN_00105534(&local, (uintptr_t)v6, old, arg2, 5u, 3u);
}
return sb;
}
