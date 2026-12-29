// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t *DAT_00333564;
extern void **DAT_00333568;
extern int32_t *DAT_0033356c;
extern void **DAT_00333570;
extern void **DAT_00333574;
extern void *FUN_00330ce0(void *arg0);
extern void FUN_00330bdc(void *arg0, void *arg1);
extern void FUN_003323b7c(void *arg0);
extern "C" void* Auto_00333424(uint32_t arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_00333424");
extern "C" void* Auto_00333424(uint32_t arg0, void* arg1, void* arg2, uint32_t arg3) {
(void)arg0;
(void)arg3;
int32_t *refCount = DAT_00333564;
void **instanceSlot = DAT_00333568;
if (*refCount == 0) {
    /* disassembly contains assert/no-op register-clear sequences in null-check paths */
    *instanceSlot = arg1;
}
void **ifaceSlot = DAT_00333570;
*refCount = *refCount + 1;
*DAT_0033356c = *DAT_0033356c + 1;
void *obj = *ifaceSlot;
if (obj == 0) {
    obj = *instanceSlot;
    if (obj == 0) {
        obj = *DAT_00333574;
    }
}
uintptr_t vptr = *(uintptr_t *)((uint8_t *)obj);
void *(*method)(void *, uint32_t) = *(void *(**)(void *, uint32_t))((uint8_t *)vptr + 8);
void *result = method(obj, 0x8Cu);
void *out;
if (result == 0) {
    out = 0;
} else {
    out = FUN_00330ce0(result);
}
FUN_00330bdc(out, arg2);
FUN_003323b7c(out);
int32_t newCount = *refCount - 1;
*refCount = newCount;
if (newCount == 0) {
    *instanceSlot = 0;
}
return out;
}
