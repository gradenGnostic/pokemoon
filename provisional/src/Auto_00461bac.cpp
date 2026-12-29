// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_03ded8c(void*);
void FUN_03de5c4(void*, int32_t);
void* FUN_0357688(void);
void FUN_03df468(void*, void*);
extern "C" void Auto_00461bac(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00461bac");
extern "C" void Auto_00461bac(void* arg0, int32_t arg1, int32_t arg2) {
if (*(uint8_t*)((uint8_t*)arg0 + 0x3c) == 0) { uint8_t local[12]; FUN_03ded8c(local); FUN_03de5c4(local, arg2); void* g = FUN_0357688(); FUN_03df468(g, local); } void* f = *(void**)((uint8_t*)arg0 + 0x20); if (f != 0) { void** vt = *(void***)f; ((void(*)(void*, int32_t, int32_t))vt[2])(f, arg2, 0); }
}
