// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0x1076a8(void*);
extern "C" void* Auto_001076e0(void* arg0) __asm__("Auto_001076e0");
extern "C" void* Auto_001076e0(void* arg0) {
void* r5 = arg0;
void* r0 = *(void**)r5;
void (*m34)(void*) = *(void (**)(void*))((uintptr_t)r0 + 0x34);
m34(r5);
void* base = *(void**)((uintptr_t)r5 + 4);
void* r6 = (void*)((uintptr_t)base + 0xb8);
void* r4 = (void*)((uintptr_t)base + 0xe8);
FUN_0x1076a8(r4);
void* v = *(void**)((uintptr_t)r6 + 0x24);
*(void**)r5 = v;
*(void**)((uintptr_t)r6 + 0x24) = r5;
uint32_t c = *(uint32_t*)((uintptr_t)r6 + 0x2c);
--c;
*(uint32_t*)((uintptr_t)r6 + 0x2c) = c;
return r4;
}
