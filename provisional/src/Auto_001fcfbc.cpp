// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void *);
void *FUN_00232050(void);
void FUN_00242d9c(void *, uint32_t, uint32_t);
int32_t FUN_0024310c(void *, void *);
void FUN_00242d80(void *, uint32_t);
void FUN_0021f000(void *, uint32_t);
void FUN_002343fc(void *, const void *, uint32_t);
void FUN_001e8150(void *, uint32_t);
int32_t FUN_004843bc(void *, uint32_t);
uint32_t FUN_001a0ecc(void *, void *, void *);
void FUN_00238b34(void *);
extern uintptr_t g_001fd12c;
extern uint32_t g_001fd128;
extern "C" uint32_t Auto_001fcfbc(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, const void* arg4) __asm__("Auto_001fcfbc");
extern "C" uint32_t Auto_001fcfbc(void* arg0, void* arg1, int32_t arg2, uint32_t arg3, const void* arg4) {
uint8_t local[64];
void *ctx;
uint8_t *obj;
uintptr_t base;
uintptr_t vtable;
uint32_t result;
FUN_002389c4((void *)local);
ctx = (void *)FUN_00232050();
base = (uintptr_t)0;
if (ctx != (void *)0) {
    base = (uintptr_t)*(uint32_t *)((uint8_t *)ctx + 12);
}
obj = (uint8_t *)(base + 0x50u);
vtable = *(uintptr_t *)obj;
(*(void (**)(void *))(*(uintptr_t *)((uint8_t *)vtable + 8)))((void *)obj);
FUN_00242d9c((void *)local, (uint32_t)*(uint16_t *)((uint8_t *)arg0 + 0x20), 1u);
if (FUN_0024310c((void *)local, arg1) == 0) {
    (*(void (**)(void *))(*(uintptr_t *)((uint8_t *)(*(uintptr_t *)obj) + 12)))((void *)obj);
    FUN_00238b34((void *)local);
    return 0u;
}
FUN_00242d80((void *)local, 0x10u);
FUN_0021f000((void *)local, (uint32_t)arg2);
FUN_002343fc((void *)local, arg4, 8u);
if (arg1 != (void *)0) {
    FUN_001e8150(arg1, arg3);
}
*(uint32_t *)((uint8_t *)g_001fd12c + 0x3C) = g_001fd128;
if ((*(uint8_t *)((uint8_t *)arg0 + 0x34) != 0u) && (FUN_004843bc(arg0, 0x10u) != 0)) {
    (*(void (**)(void *))(*(uintptr_t *)((uint8_t *)(*(uintptr_t *)obj) + 12)))((void *)obj);
    result = FUN_001a0ecc(arg0, arg1, (void *)local);
    FUN_00238b34((void *)local);
    return result;
}
result = FUN_001a0ecc(arg0, arg1, (void *)local);
(*(void (**)(void *))(*(uintptr_t *)((uint8_t *)(*(uintptr_t *)obj) + 12)))((void *)obj);
FUN_00238b34((void *)local);
return result;
}
