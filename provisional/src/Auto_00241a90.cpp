// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00182af4(void* arg0);
void* FUN_001ba7f4(void* arg0);
extern uint32_t g_00241af8_vptr;
extern "C" void* Auto_00241a90(void* arg0) __asm__("Auto_00241a90");
extern "C" void* Auto_00241a90(void* arg0) {
uint8_t* self;
uint8_t* obj;
volatile uint32_t* refp;
uint32_t v;
uint8_t* r;

self = (uint8_t*)arg0;
obj = *(uint8_t**)(self + 0x20);
*(uint32_t*)self = g_00241af8_vptr;
refp = (volatile uint32_t*)(obj + 4);
v = *refp;
v = v - 1;
*refp = v; /* ldrex/strex retry loop approximated */
if (v == 0) {
    if (obj[8] == 0) {
        obj[8] = 1;
        ((void (*)(void*))(*(uint32_t*)(*(uint32_t*)obj + 4)))((void*)obj);
    }
}
r = (uint8_t*)FUN_00182af4((void*)(self + 0x28));
return FUN_001ba7f4((void*)(r - 0x28));
}
