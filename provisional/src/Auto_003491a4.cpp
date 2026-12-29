// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_003491a4(uint32_t* arg0) __asm__("Auto_003491a4");
extern "C" uint32_t* Auto_003491a4(uint32_t* arg0) {
uint8_t* r4=(uint8_t*)(uintptr_t)arg0; void* r0=*(void**)(r4+0x50); *(uint32_t*)r4=*(uint32_t*)(uintptr_t)0x003491D4ULL; if(r0){ void* r1=*(void**)r0; ((void(*)(void*))(uintptr_t)(*(void**)((uint8_t*)r1+4)))(r0); } return (uint32_t*)r4;
}
