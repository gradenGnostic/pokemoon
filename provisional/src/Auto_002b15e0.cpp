// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002B70B8(void*, void*);
void* FUN_002B6E4C(void*, uint32_t);
void FUN_002B716C(void*, void*);
extern "C" void Auto_002b15e0(void* arg0, uint8_t arg1) __asm__("Auto_002b15e0");
extern "C" void Auto_002b15e0(void* arg0, uint8_t arg1) {
void* ctx = FUN_002B70B8(arg0, (void*)(uintptr_t)(uint32_t)arg1);
void* node = FUN_002B6E4C(ctx, 6);
*(uint32_t*)((uint8_t*)node + 12) = *(uint32_t*)((uint8_t*)ctx + 0x184);
*((uint8_t*)node + 4) = 10;
void* vt = *(void**)arg0;
void* (*m)(void*) = *(void*(*)(void*))((uint8_t*)vt + 0x20);
void* v = m(arg0);
*(void**)((uint8_t*)node + 0x10) = v;
*((uint8_t*)node + 0x15) = arg1;
FUN_002B716C(ctx, node);
}
