// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ded8c(void*);
void* FUN_003de460(void*, void*);
void* FUN_00357688(void*);
void FUN_003df468(void*, void*);
extern "C" void* Auto_00461aac(void* arg0, void* arg1, void* arg2) __asm__("Auto_00461aac");
extern "C" void* Auto_00461aac(void* arg0, void* arg1, void* arg2) {
uint8_t flag = *(uint8_t*)((uint8_t*)arg0 + 0x3cu); if (flag != 0u) { void* obj = *(void**)((uint8_t*)arg0 + 0x20u); if (obj == 0) { return (void*)0; } void* vt = *(void**)obj; void* (*fn)(void*, void*) = *(void*(*)(void*, void*))((uint8_t*)vt + 8u); return fn(obj, arg2); } uint8_t local[12]; FUN_003ded8c(local); void* t = FUN_003de460(local, arg2); void* u = FUN_00357688(t); FUN_003df468(u, local); return *(void**)((uint8_t*)arg0 + 0x20u);
}
