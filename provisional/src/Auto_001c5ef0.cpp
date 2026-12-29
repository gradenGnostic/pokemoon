// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017e9e8(void* arg0);
void* FUN_001cc988(void* arg0, void* arg1, void* arg2, void* arg3);
extern "C" void* Auto_001c5ef0(void* arg0, void* arg1, void* arg2) __asm__("Auto_001c5ef0");
extern "C" void* Auto_001c5ef0(void* arg0, void* arg1, void* arg2) {
uint8_t tmp[16]; uint32_t v=*(uint32_t*)((uint8_t*)arg1+4); FUN_0017e9e8(tmp); FUN_001cc988(arg0,tmp,arg2,(void*)(uintptr_t)v); return tmp;
}
