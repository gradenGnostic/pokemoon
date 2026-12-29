// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* f_0017a570(uint32_t);
void* f_0018ff50(void*, void*, uint32_t);
void f_0017c98c(void*, uint32_t);
void* f_001c032c(void*, void*, void*);
extern uint32_t d_001BD5A4;
extern uint32_t d_001BD5A8;
extern "C" void* Auto_001bd518(void* arg0, void* arg1) __asm__("Auto_001bd518");
extern "C" void* Auto_001bd518(void* arg0, void* arg1) {
void* obj = f_0017a570(0xA0);
if (obj != 0) {
    uint32_t zero = 0;
    obj = f_0018ff50(obj, (void*)&zero, 0);
    *(uint32_t*)((uint8_t*)obj + 0x94) = 0;
    *(uint32_t*)((uint8_t*)obj + 0x0) = d_001BD5A4;
    *(uint32_t*)((uint8_t*)obj + 0x98) = d_001BD5A8;
    *(uint8_t*)((uint8_t*)obj + 0x9C) = 0;
    f_0017c98c(obj, 1);
}
f_0017c98c(obj, 2);
uint32_t val = *(uint32_t*)arg1;
return f_001c032c(arg0, obj, (void*)&val);
}
