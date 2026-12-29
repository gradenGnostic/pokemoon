// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_0017b9dc(uint8_t*);
uint8_t* FUN_001d1654(uint8_t*);
extern "C" uint8_t* Auto_0017a440(uint8_t* arg0) __asm__("Auto_0017a440");
extern "C" uint8_t* Auto_0017a440(uint8_t* arg0) {
uint8_t* base=arg0;*(uint32_t*)base=*(uint32_t*)(uintptr_t)0x0017A4AC;*(uint32_t*)(base+4)=0;uint32_t* p=(uint32_t*)(uintptr_t)*(uint32_t*)(base+8);if(p){void* vt=(void*)(uintptr_t)*(uint32_t*)(uint8_t*)p;void (*f1)(void*)=(void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt+0xc);f1(p);p=(uint32_t*)(uintptr_t)*(uint32_t*)(base+8);vt=(void*)(uintptr_t)*(uint32_t*)(uint8_t*)p;void (*f2)(void*)=(void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt+0x14);f2(p);p=(uint32_t*)(uintptr_t)*(uint32_t*)(base+8);vt=(void*)(uintptr_t)*(uint32_t*)(uint8_t*)p;void (*f3)(void*)=(void(*)(void*))(uintptr_t)*(uint32_t*)((uint8_t*)vt+0x1c);f3(p);*(uint32_t*)(base+8)=0;}*(uint32_t*)(base+0xc)=*(uint32_t*)(uintptr_t)0x0017A4B0;uint8_t* r0=FUN_0017b9dc(base+0x10);return FUN_001d1654(r0-0x10);
}
