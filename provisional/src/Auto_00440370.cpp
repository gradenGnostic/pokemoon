// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_00341050(void*);
void sub_00105b38(void*, const uint8_t*, uint32_t);
void sub_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" void Auto_00440370(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) __asm__("Auto_00440370");
extern "C" void Auto_00440370(void* arg0, int32_t arg1, int32_t arg2, int32_t arg3) {
uint8_t* o = (uint8_t*)arg0; if (arg1 != 0) { void* obj = (void*)(uintptr_t)*(uint32_t*)(o + 0x20); void* vt = (void*)(uintptr_t)*(uint32_t*)obj; int32_t (*fn)(void*, void*) = (int32_t(*)(void*, void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt + 0x18); uint32_t spval = 0; if (fn(obj, &spval) != 1) sub_001074bc(0, 0, 0); } void* p = (void*)(uintptr_t)*(uint32_t*)(o + 4); if (sub_00341050(p) != 0) { void* p2 = (void*)(uintptr_t)*(uint32_t*)(o + 4); uint32_t qval = *(uint32_t*)((uint8_t*)p2 + 0x10a3c); if ((qval >> 31) != 0) sub_00105b38((void*)(uintptr_t)qval, (const uint8_t*)(uintptr_t)0x004403D8, qval >> 31); sub_001074bc(0, 0, 0); }
}
