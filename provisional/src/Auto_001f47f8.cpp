// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void func_00242098(void*);
uint32_t* func_001ba498(void*);
void* func_00233580(void*);
uint8_t func_001b9ee8(void*);
extern "C" uint8_t Auto_001f47f8(void* arg0) __asm__("Auto_001f47f8");
extern "C" uint8_t Auto_001f47f8(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* p70 = *reinterpret_cast<void**>(self + 0x70);
*reinterpret_cast<void**>(self) = *reinterpret_cast<void**>((void*)(uintptr_t)0x001F488C);
if (p70 != 0) {
    void* vt = *reinterpret_cast<void**>(p70);
    reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vt + 4))(p70);
}
void* p74 = *reinterpret_cast<void**>(self + 0x74);
if (p74 != 0) {
    void* vt = *reinterpret_cast<void**>(p74);
    reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vt + 4))(p74);
}
void* p88 = *reinterpret_cast<void**>(self + 0x88);
if (p88 != 0) {
    void* vt = *reinterpret_cast<void**>(p88);
    reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>((uint8_t*)vt + 4))(p88);
}
func_00242098(*reinterpret_cast<void**>(self + 0x6c));
uint8_t* gptr = *reinterpret_cast<uint8_t**>((void*)(uintptr_t)0x001F4890);
if (*gptr != 0) *reinterpret_cast<uint8_t*>(self + 0x98) = 0;
void* r8c = func_001ba498((void*)(self + 0x8c));
void* adjusted = (void*)((uint8_t*)r8c - 0x14);
void* r = func_00233580(adjusted);
return func_001b9ee8((void*)((uint8_t*)r - 0x78));
}
