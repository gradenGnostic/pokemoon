// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t *PTR_003966a8;
extern void *FUN_003f3dec(void *);
extern void FUN_0035eb28(void *);
extern void FUN_004a82f0(void *, void *);
extern int32_t FUN_003f4188(void *);
extern uint64_t FUN_004a8280(void *);
extern uint64_t FUN_004a81e0(void *);
extern void *FUN_003f47ec(void *, void *, uint32_t, uint32_t);
extern "C" void* Auto_003965f4(void* arg0, void* arg1) __asm__("Auto_003965f4");
extern "C" void* Auto_003965f4(void* arg0, void* arg1) {
uint8_t tmp[8];
void *obj;
int32_t ok;
uint64_t rr;

if (*PTR_003966a8 != 0) {
    return FUN_003f3dec(arg1);
}
obj = (void *)(*(uint32_t *)((uint8_t *)arg0 + 4) + 0x38C0);
FUN_0035eb28((void *)tmp);
FUN_004a82f0(obj, (void *)tmp);
ok = FUN_003f4188(arg0);
if (ok != 0) {
    rr = FUN_004a8280(obj);
} else {
    rr = FUN_004a81e0(obj);
}
FUN_003f47ec(arg1, (void *)tmp, (uint32_t)rr, (uint32_t)(rr >> 32));
return (void *)tmp;
}
