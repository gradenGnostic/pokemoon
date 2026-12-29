// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00357728(void);
void* FUN_0040939c(void*, uint32_t, uint32_t);
extern "C" void Auto_004ae548(void* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_004ae548");
extern "C" void Auto_004ae548(void* arg0, uint32_t arg1, int32_t arg2, uint32_t arg3) {
void* r4 = (void*)((uint8_t*)arg0 - 0x10);
if (*(void**)((uint8_t*)arg0 + 0x8) != 0 && !*(uint8_t*)((uint8_t*)r4 + 0x26) && !*(uint8_t*)((uint8_t*)r4 + 0x27)) {
void* p64 = *(void**)((uint8_t*)r4 + 0x64);
int doAlloc = (p64 == 0);
if (!doAlloc) {
uint32_t r7 = ((uint32_t (*)(void*))(*(void**)((uint8_t*)*(void**)p64 + 0x4)))(p64);
uint32_t cnt = ((uint32_t (*)(void*))(*(void**)((uint8_t*)*(void**)p64 + 0x8)))(p64);
if (arg1 >= cnt && r7 >= arg1) doAlloc = 1;
}
if (!doAlloc) {
if (arg2 != 0) {
void* o = *(void**)((uint8_t*)r4 + 0x18);
void* tmp = (void*)(uintptr_t)*(uint32_t*)(uintptr_t)0x4ae63c;
((void (*)(void*, void*, uint32_t))(*(void**)((uint8_t*)*(void**)o + 0xc)))(o, &tmp, 0u);
}
return;
}
void* o = *(void**)((uint8_t*)r4 + 0x18);
((void (*)(void*, uint32_t))(*(void**)((uint8_t*)*(void**)o + 0x4)))(o, 0x3cu);
*(uint32_t*)((uint8_t*)r4 + 0x20) = arg1;
void* r0 = FUN_00357728();
uint32_t r2 = *(uint32_t*)((uint8_t*)r4 + 0x1c);
r0 = FUN_0040939c(r0, arg1, r2);
if (r0 == 0) {
void* tmp = (void*)(uintptr_t)*(uint32_t*)(uintptr_t)0x4ae63c;
o = *(void**)((uint8_t*)r4 + 0x18);
((void (*)(void*, void*, uint32_t))(*(void**)((uint8_t*)*(void**)o + 0xc)))(o, &tmp, 0u);
}
*(uint8_t*)((uint8_t*)r4 + 0x27) = 1;
}
return;
}
