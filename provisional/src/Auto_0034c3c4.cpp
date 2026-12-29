// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_34c4b0_slot;
extern uint32_t g_34c4b4_counter;
extern void* g_34c4b8_obj;
extern void* g_34c4bc_obj;
extern void* g_34c4c0_obj;
extern void FUN_0035be88(uint32_t, uint32_t, uint32_t, uint32_t);
extern void FUN_0034f154(void*);
extern void FUN_0034f1c8(void);
extern void* FUN_0034ed78(void*, void*, uint32_t, uint32_t, uint32_t, float);
extern "C" void Auto_0034c3c4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_0034c3c4");
extern "C" void Auto_0034c3c4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
if (g_34c4b0_slot != 0) { FUN_0035be88(0u, 0u, 0u, 0u); return; }
FUN_0034f154(arg0);
g_34c4b4_counter = g_34c4b4_counter + 1u;
void* obj = g_34c4b8_obj;
if (obj == 0) {
  obj = g_34c4bc_obj;
  if (obj == 0) {
    obj = g_34c4c0_obj;
  }
}
void** vtbl = *(void***)obj;
void* (*fn)(void*, uint32_t) = (void* (*)(void*, uint32_t))vtbl[2];
void* res = fn(obj, 0x2B8u);
if (res != 0) {
  res = FUN_0034ed78(res, arg0, arg1, arg2, arg3, arg4);
}
g_34c4b0_slot = res;
FUN_0034f1c8();
}
