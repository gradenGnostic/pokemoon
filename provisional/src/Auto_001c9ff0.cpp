// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_001c9ff0(void* arg0) __asm__("Auto_001c9ff0");
extern "C" void* Auto_001c9ff0(void* arg0) {
void* r5=arg0; void* r0=*(void**)(uintptr_t)(0x001C9FF8u+8u+0x8Cu); uint32_t sp[2]; *(void**)r5=r0; r0=((void*(*)(uint32_t))(uintptr_t)0x00190D9Cu)(4); void* r6=*(void**)(uintptr_t)(0x001CA00Cu+8u+0x7Cu); if(r0!=0){ void* r1=*(void**)(uintptr_t)(0x001CA018u+8u+0x74u); *(void**)r0=r1; } *(void**)((uint8_t*)r6+0x48)=r0; r0=*(void**)((uint8_t*)r6+0xF4); if(r0==0){ r0=((void*(*)(uint32_t))(uintptr_t)0x00190D9Cu)(0x10); if(r0!=0){ void* r4=r0; void* r1=*(void**)(uintptr_t)(0x001CA048u+8u+0x48u); *(void**)r4=r1; void* r0p=(void*)((uint8_t*)r4+8); uint32_t z0=0,z1=0; *(uint32_t*)r0p=z0; *(uint32_t*)((uint8_t*)r0p+4)=z1; ((void(*)(void*))(uintptr_t)0x001823E0u)((void*)sp); uint32_t a=sp[0]; uint32_t b=sp[1]; void* r3=(void*)((uint8_t*)r4+8); *(uint32_t*)r3=a; *(uint32_t*)((uint8_t*)r3+4)=b; r0=r4; } *(void**)((uint8_t*)r6+0xF4)=r0; } *(void**)((uint8_t*)r6+0xF8)=r5; return r5;
}
