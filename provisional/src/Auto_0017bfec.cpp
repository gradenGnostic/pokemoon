// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001c9270(void*);
extern "C" void Auto_0017bfec(uint8_t* arg0) __asm__("Auto_0017bfec");
extern "C" void Auto_0017bfec(uint8_t* arg0) {
uint8_t* base=arg0;*(uint32_t*)base=*(uint32_t*)(uintptr_t)0x0017C044;void* p=(void*)(uintptr_t)*(uint32_t*)(base+0xc);if(p){void* vt=(void*)(uintptr_t)*(uint32_t*)(uint8_t*)p;void (*fn)(void*)=(void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt+4);fn(p);*(uint32_t*)(base+0xc)=0;}p=(void*)(uintptr_t)*(uint32_t*)(base+0x10);if(p){void* vt=(void*)(uintptr_t)*(uint32_t*)(uint8_t*)p;void (*fn)(void*)=(void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt+4);fn(p);*(uint32_t*)(base+0x10)=0;}FUN_001c9270(base);
}
