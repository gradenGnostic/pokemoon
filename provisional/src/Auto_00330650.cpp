// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0032e0cc(void* obj);
void FUN_0032dbb4(void* obj, void* a2, uint32_t a3);
void FUN_00323b7c(void* obj);
extern "C" void* Auto_00330650(void* arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_00330650");
extern "C" void* Auto_00330650(void* arg0, void* arg1, void* arg2, uint32_t arg3) {
void* obj;
void* allocator;
int32_t* countSlot;
void** defaultSlot;
void** allocSlot;
void** fallbackSlot;
uint32_t* count2Slot;

/* arg2 is compared with null at entry; the zero case has no observable side effect. */
(void)arg2;

countSlot = *(int32_t**)0x003307A4u;
defaultSlot = *(void***)0x003307A8u;
count2Slot = *(uint32_t**)0x003307ACu;
allocSlot = *(void***)0x003307B0u;
fallbackSlot = *(void***)0x003307B4u;

if (*countSlot == 0) {
    /* original has assert/debug no-op blocks when *defaultSlot != 0 or arg1 == 0 */
    *defaultSlot = arg1;
}

*countSlot = *countSlot + 1;
*count2Slot = *count2Slot + 1u;

allocator = *allocSlot;
if (allocator == 0) {
    allocator = *defaultSlot;
}
if (allocator == 0) {
    /* original has assert/debug no-op block, then uses fallback */
    allocator = *fallbackSlot;
}

obj = ((void* (*)(void*, uint32_t))(((void**) *(void**)allocator)[2]))(allocator, 0x380u);
if (obj == 0) {
    obj = 0;
} else {
    obj = FUN_0032e0cc(obj);
}

*countSlot = *countSlot - 1;
if (*countSlot == 0) {
    *defaultSlot = 0;
}
/* original has assert/debug no-op block when count goes negative */

*(uint32_t*)((uint8_t*)obj + 0x24) = *(uint32_t*)((const uint8_t*)arg0 + 8);
FUN_0032dbb4(obj, arg2, arg3);
FUN_00323b7c(obj);
return obj;
}
