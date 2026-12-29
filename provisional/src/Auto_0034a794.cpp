// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_34a7d4_counter;
extern void* FUN_0034f104(void);
extern void* FUN_00347e50(void*);
extern "C" void* Auto_0034a794() __asm__("Auto_0034a794");
extern "C" void* Auto_0034a794() {
g_34a7d4_counter = g_34a7d4_counter + 1u;
void* obj = FUN_0034f104();
void** vtbl = *(void***)obj;
void* (*fn)(void*, uint32_t) = (void* (*)(void*, uint32_t))vtbl[2];
void* res = fn(obj, 0x14u);
if (res == 0) return 0;
return FUN_00347e50(res);
}
