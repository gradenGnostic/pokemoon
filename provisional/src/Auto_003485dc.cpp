// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_003485dc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003485dc");
extern "C" uint32_t* Auto_003485dc(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r4=(uint8_t*)(uintptr_t)arg0; void* r1=*(void**)(r4+0x79c); *(uint32_t*)r4=*(uint32_t*)(uintptr_t)0x0034864CULL; if(r1){ void* r0=*(void**)(*(void**)(uintptr_t)0x00348650ULL); if(!r0) r0=*(void**)(*(void**)(uintptr_t)0x00348654ULL); if(!r0) r0=*(void**)(*(void**)(uintptr_t)0x00348658ULL); void* v=*(void**)r0; void* f=*(void**)((uint8_t*)v+0x10); ((void(*)(void*,void*))(uintptr_t)f)(r0,r1); } return (uint32_t*)r4;
}
