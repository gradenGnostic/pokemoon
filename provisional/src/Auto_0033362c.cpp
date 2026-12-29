// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_FUN_0033362c_counterA;
extern void* g_FUN_0033362c_ptrB;
extern uint32_t g_FUN_0033362c_counterC;
extern void* g_FUN_0033362c_objD;
extern void* g_FUN_0033362c_objE;
extern void* FUN_00331008(void* obj);
extern void FUN_00330fa8(void* obj, int32_t* a, uint32_t b);
extern void FUN_00323b7c(void* obj);
extern "C" void* Auto_0033362c(uint32_t arg0, int32_t* arg1, int32_t* arg2, uint32_t arg3) __asm__("Auto_0033362c");
extern "C" void* Auto_0033362c(uint32_t arg0, int32_t* arg1, int32_t* arg2, uint32_t arg3) {
(void)arg0;
if (g_FUN_0033362c_counterA == 0u) {
    g_FUN_0033362c_ptrB = (void*)arg1;
}
g_FUN_0033362c_counterA = g_FUN_0033362c_counterA + 1u;
g_FUN_0033362c_counterC = g_FUN_0033362c_counterC + 1u;

void* selected = g_FUN_0033362c_objD;
if (selected == 0) {
    selected = g_FUN_0033362c_ptrB;
    if (selected == 0) {
        selected = g_FUN_0033362c_objE;
    }
}

uint8_t* vt = *(uint8_t**)selected;
void* (*alloc_fn)(void*, uint32_t) = *(void* (**)(void*, uint32_t))(vt + 8);
void* allocated = alloc_fn(selected, 0x34u);

void* result;
if (allocated == 0) {
    result = 0;
} else {
    result = FUN_00331008(allocated);
}

FUN_00330fa8(result, arg2, arg3);
FUN_00323b7c(result);

uint32_t prev = g_FUN_0033362c_counterA - 1u;
g_FUN_0033362c_counterA = prev;
if (prev == 0u) {
    g_FUN_0033362c_ptrB = 0;
}

return result;
}
