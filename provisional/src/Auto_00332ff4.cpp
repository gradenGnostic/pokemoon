// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00332ff4(uint32_t arg0, void* arg1, void* arg2, uint32_t arg3) __asm__("Auto_00332ff4");
extern "C" void* Auto_00332ff4(uint32_t arg0, void* arg1, void* arg2, uint32_t arg3) {
(void)arg0;
volatile uint32_t *count_ptr = (volatile uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x0033313Cu);
volatile uint32_t *slot_ptr = (volatile uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x00333140u);
volatile uint32_t *count2_ptr = (volatile uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x00333144u);
volatile uint32_t *obj_slot_ptr = (volatile uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x00333148u);
volatile uint32_t *fallback_slot_ptr = (volatile uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x0033314Cu);

if (*count_ptr == 0u) {
    *slot_ptr = (uint32_t)(uintptr_t)arg1;
}

*count_ptr = *count_ptr + 1u;
*count2_ptr = *count2_ptr + 1u;

uint32_t obj = *obj_slot_ptr;
if (obj == 0u) {
    obj = *slot_ptr;
    if (obj == 0u) {
        obj = *fallback_slot_ptr;
    }
}

void *result = (void *)0;
{
    uint32_t vtable = *(uint32_t *)(uintptr_t)obj;
    typedef void *(*AllocFn)(void *, uint32_t);
    AllocFn alloc_fn = (AllocFn)(uintptr_t)(*(uint32_t *)(uintptr_t)(vtable + 8u));
    result = alloc_fn((void *)(uintptr_t)obj, 0x5Cu);
}

if (result != (void *)0) {
    typedef void *(*CtorFn)(void *);
    result = ((CtorFn)(uintptr_t)0x003305D8u)(result);
}

{
    typedef void (*InitFn)(void *, void *, uint32_t);
    ((InitFn)(uintptr_t)0x00330490u)(result, arg2, arg3);
}

{
    typedef void (*PostFn)(void *);
    ((PostFn)(uintptr_t)0x00323B7Cu)(result);
}

{
    uint32_t c = *count_ptr - 1u;
    *count_ptr = c;
    if (c == 0u) {
        *slot_ptr = 0u;
    }
}

return result;
}
