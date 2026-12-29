// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0030181c(void*);
extern "C" void Auto_002e64a4(void* arg0) __asm__("Auto_002e64a4");
extern "C" void Auto_002e64a4(void* arg0) {
uint8_t* p=(uint8_t*)arg0; *(uint32_t*)p=*(const uint32_t*)(uintptr_t)0x002E6524; void* r0=*(void**)(p+0x18); if (r0) { FUN_0030181c(r0); *(void**)(p+0x18)=0; } r0=*(void**)(p+0x14); if (r0) { FUN_0030181c(r0); *(void**)(p+0x14)=0; } r0=*(void**)(p+0x10); if (r0) { void** vt=*(void***)r0; ((void(*)(void*))(vt[1]))(r0); *(void**)(p+0x10)=0; } r0=*(void**)(p+0xc); if (r0) { void** vt=*(void***)r0; ((void(*)(void*))(vt[1]))(r0); *(void**)(p+0xc)=0; } FUN_0030181c(arg0);
}
