// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_002e7a44(void*);
extern "C" uint32_t FUN_0048e250(void*);
extern "C" void FUN_002f56c0(void*);
extern "C" void FUN_002f5230(void*);
extern "C" void Auto_002f5f5c(void* arg0) __asm__("Auto_002f5f5c");
extern "C" void Auto_002f5f5c(void* arg0) {
uint8_t* s=(uint8_t*)arg0; if (*(uint32_t*)(s+0x98)==0) return; if (*(uint8_t*)(s+0x133)==0) return; FUN_002e7a44((void*)s); uint32_t vt=*(uint32_t*)s; int32_t r=((int32_t(*)(void*))(uintptr_t)*(uint32_t*)(uintptr_t)(vt+0x20))((void*)s); if (r==0) { int8_t sb=*(int8_t*)(s+0x2d); if (sb!=0) { uint32_t d4=*(uint32_t*)(s+0xd4); uint32_t d8=*(uint32_t*)(s+0xd8); if (d4!=0 || (d8&1u)) { void* adj=(void*)(s+((int32_t)d8>>1)); if (d8&1u) { uint32_t v=*(uint32_t*)adj; uint32_t f=*(uint32_t*)(uintptr_t)(v+d4); ((void(*)(void*))(uintptr_t)f)(adj); } else { ((void(*)(void*))(uintptr_t)d4)(adj); } } } } int16_t r5=*(int16_t*)(s+0xe0); int32_t r0=(int32_t)FUN_0048e250((void*)s); if (r0>r5) { if (r5<=0) r0=0; else r0=r5; } *(int16_t*)(s+0xe0)=(int16_t)r0; FUN_002f56c0((void*)s); FUN_002f5230((void*)s); *(uint32_t*)(s+0x14c)=0; *(uint32_t*)(s+0x150)=0;
}
