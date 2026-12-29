// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_vtable_00331094[];
void *FUN_0032c308(void *arg0);
extern "C" void* Auto_00331094(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00331094");
extern "C" void* Auto_00331094(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void *l_this;
uint32_t l_handle;
l_this = arg0;
l_handle = *(uint32_t *)((uint8_t *)l_this + 0x2c);
*(void **)((uint8_t *)l_this + 0) = (void *)g_vtable_00331094;
*(void **)((uint8_t *)l_this + 8) = (void *)(g_vtable_00331094 + 0x20);
if (l_handle != 0) {
    void *l_obj;
    l_obj = *(void **)((uint8_t *)l_this + 4);
    (*(void (**)(void *, uint32_t))((uint8_t *)*(void **)((uint8_t *)l_obj) + 0x10))(l_obj, l_handle);
    *(uint32_t *)((uint8_t *)l_this + 0x2c) = 0;
}
return FUN_0032c308(l_this);
}
