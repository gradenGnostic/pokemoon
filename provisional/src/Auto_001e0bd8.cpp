// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001e0bd8(uint32_t arg0) __asm__("Auto_001e0bd8");
extern "C" void Auto_001e0bd8(uint32_t arg0) {
void* E=*(void**)(uintptr_t)(0x001E0BE0u+8u+0x78u); uint32_t sp[2]; void* r4=E; void* r1=*(void**)r4; ((void(*)(void*))(uintptr_t)(*(void**)((uint8_t*)r1+8)))(r4); void* F=*(void**)(uintptr_t)(0x001E0BF8u+8u+0x64u); while(1){ void* header=*(void**)((uint8_t*)*(void**)F+0x10); void* first=*(void**)header; if(first==header) break; void* nodeField=*(void**)((uint8_t*)first+8); void* obj=*(void**)nodeField; void (*m)(void*,void*)=(void(*)(void*,void*))*(void**)((uint8_t*)obj+0xC); m((void*)sp,nodeField); ((void(*)(uint32_t,void*))(uintptr_t)0x001E0AD0u)(arg0,(void*)sp); ((void(*)(void*))(uintptr_t)0x00236F84u)((void*)sp); } void* r1b=*(void**)r4; ((void(*)(void*))(uintptr_t)(*(void**)((uint8_t*)r1b+0xC)))(r4); return;
}
