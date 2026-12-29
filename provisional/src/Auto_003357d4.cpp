// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_003357d4(int32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003357d4");
extern "C" int32_t Auto_003357d4(int32_t* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t counter_ptr_val = *(uint32_t *)(uintptr_t)0x003358FCu;
uint32_t context_ptr_val = *(uint32_t *)(uintptr_t)0x00335900u;
uint32_t *counter_ptr = (uint32_t *)(uintptr_t)counter_ptr_val;
uint32_t *context_ptr = (uint32_t *)(uintptr_t)context_ptr_val;

if (*counter_ptr == 0u) {
    *context_ptr = (uint32_t)(uintptr_t)arg0;
}

*counter_ptr = *counter_ptr + 1u;

uint32_t alloc_obj_ptr_val = *(uint32_t *)(uintptr_t)(*(uint32_t *)(uintptr_t)0x00335908u);
uint32_t vtable_ptr_val = *(uint32_t *)(uintptr_t)alloc_obj_ptr_val;
uint32_t alloc_fn_val = *(uint32_t *)(uintptr_t)(vtable_ptr_val + 8u);
typedef void *(*AllocFn)(void *, uint32_t);
AllocFn alloc_fn = (AllocFn)(uintptr_t)alloc_fn_val;

uint32_t size = (uint32_t)arg1 * 160u + 8u;
void *mem = alloc_fn((void *)(uintptr_t)alloc_obj_ptr_val, size);

int32_t result = 0;
if (mem != (void *)0) {
    *(uint32_t *)mem = 160u;
    *(uint32_t *)((uint8_t *)mem + 4u) = (uint32_t)arg1;
    typedef void *(*InitFn)(void *, void *, uint32_t, uint32_t);
    InitFn init_fn = (InitFn)(uintptr_t)0x00100050u;
    uint32_t param_ptr_val = *(uint32_t *)(uintptr_t)0x0033590Cu;
    void *init_result = init_fn((void *)((uint8_t *)mem + 8u), (void *)(uintptr_t)param_ptr_val, 160u, (uint32_t)arg1);
    result = (int32_t)(uintptr_t)init_result;
}

uint32_t next_count = *counter_ptr - 1u;
*counter_ptr = next_count;
if (next_count == 0u) {
    *context_ptr = 0u;
}

return result;
}
