// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0032fbf8(void* arg0);
void FUN_00301a98(void* arg0, const void* arg1);
void FUN_0032fba8(void* arg0, void* arg1, void* arg2);
void FUN_00323b7c(void* arg0);
extern "C" void* Auto_00332214(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_00332214");
extern "C" void* Auto_00332214(void* arg0, void* arg1, void* arg2, void* arg3) {
uint32_t *counterA = *(uint32_t **)(uintptr_t)0x00332368u;
void **slotB = *(void ***)(uintptr_t)0x0033236Cu;
uint32_t *counterC = *(uint32_t **)(uintptr_t)0x00332370u;
void **slotD = *(void ***)(uintptr_t)0x00332374u;
void **slotE = *(void ***)(uintptr_t)0x00332378u;
void *result = 0;

(void)arg0;
if (arg2 == 0) {
    /* no-op path present in original */
}

if (*counterA == 0u) {
    if (*slotB != 0) {
        /* no-op path present in original */
    }
    if (arg1 == 0) {
        /* no-op path present in original */
    }
    *slotB = arg1;
}

*counterA = *counterA + 1u;
*counterC = *counterC + 1u;

void *obj = *slotD;
if (obj == 0) {
    obj = *slotB;
}
if (obj == 0) {
    /* both-null path from original; loads default object */
    obj = *slotE;
}

void **vtable = *(void ***)obj;
void *(*allocFn)(void *, uint32_t) = (void *(*)(void *, uint32_t))vtable[2];
void *allocated = allocFn(obj, 0x7Cu);

if (allocated == 0) {
    result = 0;
} else {
    result = FUN_0032fbf8(allocated);
}

FUN_00301a98((void *)((uintptr_t)result + 0x2Cu), (const void *)(uintptr_t)0x0033237Cu);
FUN_0032fba8(result, arg2, arg3);
FUN_00323b7c(result);

*counterA = *counterA - 1u;
if (*counterA == 0u) {
    *slotB = 0;
}
if ((int32_t)*counterA < 0) {
    /* no-op path present in original */
}

return result;
}
