// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0057e650_global0;
extern void* g_0057e650_global1;
extern void* g_0057e650_global2;
extern uint32_t g_0057e650_vtable0;
extern uint32_t g_0057e650_vtable1;
extern "C" void* Auto_0057e650(void* arg0) __asm__("Auto_0057e650");
extern "C" void* Auto_0057e650(void* arg0) {
void* p = arg0;
*(uint32_t*)p = g_0057e650_vtable0;
*(void**)((uint8_t*)p + 4) = 0;
void* r0 = g_0057e650_global0;
void* r1 = g_0057e650_global1;
if (r0 == 0 && r1 == 0) { r0 = g_0057e650_global2; }
else if (r0 == 0) { r0 = r1; }
*(void**)((uint8_t*)p + 4) = r0;
g_0057e650_global0 = 0;
*(void**)((uint8_t*)p + 8) = (void*)((uint8_t*)p + 0x10);
*(uint32_t*)p = g_0057e650_vtable1;
return p;
}
