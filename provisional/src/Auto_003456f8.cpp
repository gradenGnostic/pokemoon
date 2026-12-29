// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003456f8(int32_t arg0, int32_t arg1) __asm__("Auto_003456f8");
extern "C" void Auto_003456f8(int32_t arg0, int32_t arg1) {
uint8_t* r4=(uint8_t*)(uintptr_t)arg0; uint8_t* r5=r4+(arg1<<2); void* r0=*(void**)(r5+0x24); if(r0){ void* r1=*(void**)r0; ((void(*)(void*))(uintptr_t)(*(void**)((uint8_t*)r1+8)))(r0); *(void**)(r5+0x24)=0; uint8_t rb=*(r4+6); rb=rb-1; *(r4+6)=rb; }
}
