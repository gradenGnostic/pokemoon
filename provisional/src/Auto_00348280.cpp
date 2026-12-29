// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_vtable_00348300[];
extern void *g_ptr_00348304;
extern void *g_ptr_00348308;
extern void *g_ptr_0034830c;
extern "C" void* Auto_00348280(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00348280");
extern "C" void* Auto_00348280(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void *l_this;
void *l_obj;
uint32_t l_field8;
l_this = arg0;
l_field8 = *(uint32_t *)((uint8_t *)l_this + 8);
*(void **)((uint8_t *)l_this + 0) = (void *)g_vtable_00348300;
if (l_field8 != 0) {
    l_obj = g_ptr_00348304;
    if (l_obj == 0) {
        l_obj = g_ptr_00348308;
        if (l_obj == 0) {
            l_obj = g_ptr_0034830c;
        }
    }
    (*(void (**)(void *, uint32_t))((uint8_t *)*(void **)((uint8_t *)l_obj) + 0x10))(l_obj, l_field8);
}
l_obj = *(void **)((uint8_t *)l_this + 4);
return (*(void *(*)(void *, void *))((uint8_t *)*(void **)((uint8_t *)l_obj) + 0x10))(l_obj, l_this);
}
