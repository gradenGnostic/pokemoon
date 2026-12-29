// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00188fe8(void*);
extern "C" uint32_t* Auto_001c8d7c(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_001c8d7c");
extern "C" uint32_t* Auto_001c8d7c(uint32_t* arg0, uint32_t* arg1) {
uint32_t* r4 = arg1;
uint16_t r5 = *(uint16_t*)((uint8_t*)arg1 + 0x20);
void* r1in = *(void**)((uint8_t*)arg0 + 8);
typedef void* (*Fn58)(void*, void*);
Fn58 m58 = reinterpret_cast<Fn58>(*(uintptr_t*)((uint8_t*)*(uint32_t**)arg1 + 0x58));
m58((void*)arg1, r1in);
*(uint16_t*)((uint8_t*)arg1 + 0x20) = r5;
void* r0 = FUN_00188fe8((void*)arg1);
uint32_t* r6 = (uint32_t*)((uint8_t*)r0 + 0xc);
typedef void* (*Fn54)(void*);
Fn54 m54 = reinterpret_cast<Fn54>(*(uintptr_t*)((uint8_t*)*(uint32_t**)arg1 + 0x54));
uint32_t* r4new = (uint32_t*)m54((void*)arg1);
*(uint16_t*)((uint8_t*)r4new + 0x20) = r5;
(void)r4;
(void)r4new;
return r6;
}
