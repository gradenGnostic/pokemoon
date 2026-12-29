// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* GLOBAL_0054321C;
extern "C" void Auto_005431c8(void* arg0, uint32_t arg1) __asm__("Auto_005431c8");
extern "C" void Auto_005431c8(void* arg0, uint32_t arg1) {
uint8_t* o = (uint8_t*)arg0;
void* gptr = GLOBAL_0054321C;
void* globalObj = *reinterpret_cast<void**>(gptr);
void* vtable = *reinterpret_cast<void**>(globalObj);
void (*method)(void*, uint32_t, void*) = *reinterpret_cast<void(**)(void*, uint32_t, void*)>((uint8_t*)vtable + 0x0c);
float local = 0.0f;
method(globalObj, arg1, &local);
void* obj = *reinterpret_cast<void**>(o + 4);
if (obj != 0) {
void* vtbl = *reinterpret_cast<void**>(obj);
void (*release)(void*) = *reinterpret_cast<void(**)(void*)>((uint8_t*)vtbl + 4);
release(obj);
}
*reinterpret_cast<float*>(o + 4) = local;
}
