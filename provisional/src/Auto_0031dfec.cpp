// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0030181c(void* arg0);
extern uint32_t PTR_0031E050;
extern "C" void* Auto_0031dfec(void* arg0) __asm__("Auto_0031dfec");
extern "C" void* Auto_0031dfec(void* arg0) {
uint32_t p;
p = *(uint32_t*)((uint8_t*)arg0 + 4);
*(uint32_t*)arg0 = PTR_0031E050;
if (p != 0) {
    FUN_0030181c((void*)p);
    *(uint32_t*)((uint8_t*)arg0 + 4) = 0;
}
p = *(uint32_t*)((uint8_t*)arg0 + 8);
if (p != 0) {
    FUN_0030181c((void*)p);
    *(uint32_t*)((uint8_t*)arg0 + 8) = 0;
}
p = *(uint32_t*)((uint8_t*)arg0 + 12);
if (p != 0) {
    uint32_t vptr;
    vptr = *(uint32_t*)((uint8_t*)(void*)p);
    ((void (*)(void*)) (void*)(*(uint32_t*)((uint8_t*)(void*)vptr + 4)))((void*)p);
    *(uint32_t*)((uint8_t*)arg0 + 12) = 0;
}
return FUN_0030181c(arg0);
}
