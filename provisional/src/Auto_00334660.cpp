// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void *FUN_00334fac(void *obj, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void* Auto_00334660(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00334660");
extern "C" void* Auto_00334660(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t *countSlot = *(uint32_t **)(void *)0x00334784u;
void **ctxSlot = *(void ***)(void *)0x00334788u;
if (*countSlot == 0u) {
    *ctxSlot = arg0;
}
uint32_t c0 = *countSlot;
void **allocSlot = *(void ***)(void *)0x00334790u;
*countSlot = c0 + 1u;
uint32_t *count2Slot = *(uint32_t **)(void *)0x0033478Cu;
*count2Slot = *count2Slot + 1u;
void *obj = *allocSlot;
if (obj == 0) {
    obj = *ctxSlot;
}
if (obj == 0) {
    void **fallbackSlot = *(void ***)(void *)0x00334794u;
    obj = *fallbackSlot;
}
uint8_t *vtable = *(uint8_t **)obj;
void *(*allocFn)(void *, uint32_t) = (void *(*)(void *, uint32_t))(*(void **)(vtable + 8));
void *result = allocFn(obj, 0x1C0u);
void *ret;
if (result == 0) {
    ret = (void *)0;
} else {
    ret = FUN_00334fac(result, arg1, arg2, arg3);
}
uint32_t c1 = *countSlot - 1u;
*countSlot = c1;
if (c1 == 0u) {
    *ctxSlot = (void *)0;
}
return ret;
}
