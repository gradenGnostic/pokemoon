// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
void* g_00357554;
extern "C" int32_t Auto_003574c8(void* arg0) __asm__("Auto_003574c8");
extern "C" int32_t Auto_003574c8(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
void* o;
o = *(void**)(p + 0x10);
if (o) { void* vt = *(void**)o; void* fn = *(void**)((uint8_t*)vt + 4); ((void(*)(void*))fn)(o); *(void**)(p + 0x10) = 0; }
o = *(void**)(p + 0x14);
if (o) { void* vt = *(void**)o; void* fn = *(void**)((uint8_t*)vt + 4); ((void(*)(void*))fn)(o); *(void**)(p + 0x14) = 0; }
o = *(void**)(p + 0x1c);
if (o) { void* vt = *(void**)o; void* fn = *(void**)((uint8_t*)vt + 4); ((void(*)(void*))fn)(o); *(void**)(p + 0x1c) = 0; }
if (g_00357554 == 0) FUN_001074bc(0, 0, 0);
g_00357554 = 0;
return (int32_t)(uintptr_t)p;
}
