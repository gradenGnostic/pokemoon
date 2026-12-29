// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0030db70;
void* FUN_00343400(void* arg0);
void* FUN_0030181c(void* arg0);
extern "C" void* Auto_0030db28(void* arg0) __asm__("Auto_0030db28");
extern "C" void* Auto_0030db28(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = DAT_0030db70;
uint8_t* p = *(uint8_t**)(self + 0x20);
if (p != 0) {
    uint32_t* vt = *(uint32_t**)p;
    ((void (*)(void*)) (uintptr_t)vt[1])((void*)p);
    *(uint32_t*)(self + 0x20) = 0;
}
void* r = FUN_00343400(self + 4);
return FUN_0030181c((uint8_t*)r - 4);
}
