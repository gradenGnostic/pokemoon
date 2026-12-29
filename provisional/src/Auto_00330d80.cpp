// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_00330ee0_count;
extern void *g_00330ee4_ctx;
extern uint32_t g_00330ee8_counter;
extern void *g_00330eec_alloc;
extern void *g_00330ef0_alloc_fallback;
void *FUN_0032f1a8(void *arg0);
void FUN_00301a98(void *arg0, const void *arg1);
void FUN_002fec14(void *arg0, void *arg1, void *arg2);
void FUN_00323b7c(void *arg0);
extern "C" void* Auto_00330d80(uint32_t arg0, void* arg1, uint8_t* arg2, void* arg3) __asm__("Auto_00330d80");
extern "C" void* Auto_00330d80(uint32_t arg0, void* arg1, uint8_t* arg2, void* arg3) {
(void)arg0;
if (g_00330ee0_count == 0) {
    g_00330ee4_ctx = arg1;
}
g_00330ee0_count = g_00330ee0_count + 1u;
{
    uint8_t *base = arg2 + 0x60;
    (void)base;
}
g_00330ee8_counter = g_00330ee8_counter + 1u;
{
    void *allocator = g_00330eec_alloc;
    void *ctx = g_00330ee4_ctx;
    if (allocator == 0) {
        allocator = ctx;
    }
    if (g_00330eec_alloc == 0 && ctx == 0) {
        allocator = g_00330ef0_alloc_fallback;
    }
    {
        uintptr_t *vt = *(uintptr_t **)allocator;
        void *(*fn)(void *, uint32_t) = (void *(*)(void *, uint32_t))vt[2];
        void *allocated = fn(allocator, 0xF4u);
        void *obj;
        if (allocated == 0) {
            obj = 0;
        } else {
            obj = FUN_0032f1a8(allocated);
        }
        FUN_00301a98((uint8_t *)obj + 0x2Cu, arg2 + 0x10);
        *(uint32_t *)((uint8_t *)obj + 0x70u) = *(const uint32_t *)arg2;
        FUN_002fec14(obj, arg2 + 0x60, arg3);
        FUN_00323b7c(obj);
        {
            uint32_t c = g_00330ee0_count - 1u;
            g_00330ee0_count = c;
            if (c == 0) {
                g_00330ee4_ctx = 0;
            }
        }
        return obj;
    }
}
}
