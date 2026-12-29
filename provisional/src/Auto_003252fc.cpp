// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0032533c;
void* sub_103e44(void*, void*);
extern "C" void* Auto_003252fc(void* arg0) __asm__("Auto_003252fc");
extern "C" void* Auto_003252fc(void* arg0) {
void* r4 = arg0;
*(uint32_t*)arg0 = DAT_0032533c;
void* r0 = *(void**)((uint8_t*)arg0 + 0x4c);
if (r0 != 0) {
 void* r1 = sub_103e44(r0, (void*)0x003252FC);
 void* r0b = *(void**)((uint8_t*)r1 + 0xc);
 uint32_t* vtbl = *(uint32_t**)r0b;
 void (*fn)(void*, void*) = (void(*)(void*, void*))(uintptr_t)vtbl[4];
 fn(r0b, r1);
}
return r4;
}
