// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void *arg0);
void FUN_00107730(void *arg0);
void FUN_0010820c(uint32_t arg0);
uint32_t SVC_23(uint32_t arg0);
extern "C" uint32_t Auto_0025f404() __asm__("Auto_0025f404");
extern "C" uint32_t Auto_0025f404() {
uintptr_t saved = (uintptr_t)*(uint32_t *)(uintptr_t)0x0025F48Cu;
FUN_001076a8((void *)saved);
uintptr_t counter_ptr = (uintptr_t)*(uint32_t *)(uintptr_t)0x0025F490u;
uint32_t counter = *(uint32_t *)(uintptr_t)(counter_ptr + 4u);
uint32_t result;
if ((int32_t)counter > 1) {
    *(uint32_t *)(uintptr_t)(counter_ptr + 4u) = counter - 1u;
    result = *(uint32_t *)(uintptr_t)0x0025F494u;
} else {
    uintptr_t handle_ptr = (uintptr_t)*(uint32_t *)(uintptr_t)0x0025F498u;
    uint32_t handle = *(uint32_t *)(uintptr_t)handle_ptr;
    result = SVC_23(handle);
    if ((int32_t)result >= 0) {
        uint32_t c = *(uint32_t *)(uintptr_t)(counter_ptr + 4u);
        *(uint32_t *)(uintptr_t)(counter_ptr + 4u) = c - 1u;
    }
    if ((result >> 31) != 0u) {
        FUN_0010820c(1u);
    }
    if ((int32_t)result >= 0) {
        uintptr_t p = (uintptr_t)*(uint32_t *)(uintptr_t)0x0025F49Cu;
        uint32_t new_handle = *(uint32_t *)(uintptr_t)p;
        *(uint32_t *)(uintptr_t)handle_ptr = new_handle;
    }
}
FUN_00107730((void *)saved);
return result;
}
