// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_188fe8(void*);
void FUN_2262dc(void*, void*);
extern "C" void Auto_001afea8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001afea8");
extern "C" void Auto_001afea8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
void* r4 = arg0;
void* o = FUN_188fe8(r4);
FUN_2262dc(*(void**)((uint8_t*)o + 0x24), *(void**)((uint8_t*)r4 + 0x84));
void* p1 = *(void**)((uint8_t*)r4 + 0x78);
void* p2 = *(void**)((uint8_t*)p1 + 0x24);
void* p3 = *(void**)((uint8_t*)p2 + 0x14);
void** vt = *(void***)p3;
void* (*m)(void*, uint32_t) = (void* (*)(void*, uint32_t))vt[0x28 / sizeof(void*)];
m(p3, 0x64);
}
