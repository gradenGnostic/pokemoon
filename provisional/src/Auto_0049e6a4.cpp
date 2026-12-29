// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0010fc24(void*);
extern "C" bool Auto_0049e6a4(void* arg0) __asm__("Auto_0049e6a4");
extern "C" bool Auto_0049e6a4(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* p = (void*)(uintptr_t)*(uint32_t*)(self + 0x10);
if (!p) return true;
void* vt = (void*)(uintptr_t)*(uint32_t*)p;
void* fn = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)vt + 0x1c);
if (((int32_t (*)(void*))fn)(p) != 0) return true;
void* p2 = (void*)(uintptr_t)*(uint32_t*)(self + 0x10);
void* q = (void*)(uintptr_t)*(uint32_t*)((uint8_t*)p2 + 4);
FUN_0010fc24(q);
return false;
}
