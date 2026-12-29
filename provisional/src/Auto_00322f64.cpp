// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00322f64_refcount;
extern void* g_00322f64_owner;
extern void* g_00322f64_instance;
extern uint32_t g_00322f64_counter;
extern void* g_00322f64_pending;
extern void* g_00322f64_alloc;
extern void* g_00322f64_vtbl_a;
extern void* g_00322f64_vtbl_b;
extern void* g_00322f64_target;
void* FUN_003251b4(void* arg0);
void FUN_0032373c(void* arg0, void* arg1);
void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern "C" void Auto_00322f64(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00322f64");
extern "C" void Auto_00322f64(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
void* l_owner = arg0;
void* l_param2 = arg1;
if (g_00322f64_refcount == 0) {
    if (g_00322f64_owner != 0) {
        /* debug/no-op path */
    }
    if (l_owner == 0) {
        /* debug/no-op path */
    }
    g_00322f64_owner = l_owner;
}
g_00322f64_refcount = g_00322f64_refcount + 1;
if (g_00322f64_instance == 0) {
    void* l_obj = 0;
    void* l_allocObj;
    g_00322f64_counter = g_00322f64_counter + 1;
    l_allocObj = g_00322f64_pending;
    if (l_allocObj == 0) {
        l_allocObj = g_00322f64_owner;
    }
    if (l_allocObj == 0) {
        /* debug/no-op path */
        l_allocObj = g_00322f64_alloc;
    }
    {
        void* (*l_fn)(void*, uint32_t) = *(void* (**)(void*, uint32_t))((uintptr_t)(*(void**)l_allocObj) + 8);
        l_obj = l_fn(l_allocObj, 0x9c);
    }
    if (l_obj != 0) {
        ((void**)l_obj)[0] = g_00322f64_vtbl_a;
        ((uint32_t*)l_obj)[1] = 0;
        if ((g_00322f64_pending != 0) || (g_00322f64_owner != 0)) {
            void* l_sel = g_00322f64_pending;
            if (l_sel == 0) {
                if (g_00322f64_owner != 0) {
                    l_sel = g_00322f64_owner;
                } else {
                    l_sel = g_00322f64_alloc;
                }
            }
            ((void**)l_obj)[1] = l_sel;
        }
        g_00322f64_pending = 0;
        ((void**)l_obj)[0] = g_00322f64_vtbl_b;
        ((uint32_t*)l_obj)[2] = (uint32_t)(uintptr_t)((uint8_t*)g_00322f64_vtbl_b + 0x14);
        ((uint32_t*)l_obj)[3] = 0;
        ((uint32_t*)l_obj)[4] = 0;
        ((uint32_t*)l_obj)[5] = 0;
        ((uint32_t*)l_obj)[6] = 0;
        ((uint32_t*)l_obj)[7] = 0;
        ((uint32_t*)l_obj)[8] = 0;
        {
            void* l_sub = FUN_003251b4((uint8_t*)l_obj + 0x24);
            uint8_t* l_base = (uint8_t*)l_sub - 0x24;
            ((uint32_t*)l_base)[0x21] = 0;
            ((uint32_t*)l_base)[0x22] = 0;
            ((uint32_t*)l_base)[0x23] = 0;
            ((uint32_t*)l_base)[0x24] = 0;
            ((uint32_t*)l_base)[0x25] = 0;
            ((uint32_t*)l_base)[0x26] = 0;
            l_obj = l_base;
        }
    }
    g_00322f64_instance = l_obj;
    FUN_0032373c(l_obj, l_param2);
    {
        void* l_inst = g_00322f64_instance;
        void* l_target = g_00322f64_target;
        void* l_store = l_inst;
        if (l_store != 0) {
            l_store = (uint8_t*)l_store + 8;
        }
        if (l_target != 0) {
            ((void**)l_target)[0xCC] = l_store;
        }
    }
}
g_00322f64_refcount = g_00322f64_refcount - 1;
if (g_00322f64_refcount == 0) {
    g_00322f64_owner = 0;
}
if ((int32_t)g_00322f64_refcount < 0) {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
return;
}
