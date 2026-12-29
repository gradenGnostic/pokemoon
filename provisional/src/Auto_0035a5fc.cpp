// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_0035a650;
extern void* FUN_0030181c(void* arg0);
extern "C" void* Auto_0035a5fc(void* arg0) __asm__("Auto_0035a5fc");
extern "C" void* Auto_0035a5fc(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = PTR_0035a650;
void* member = *(void**)(self + 4);
if (member != 0) {
    uint8_t* vptr = *(uint8_t**)self;
    void (*fn)(void*, void*) = *(void (**)(void*, void*))(vptr + 0xC);
    fn(self, member);
    *(void**)(self + 4) = 0;
    *(void**)(self + 0x84) = 0;
}
return FUN_0030181c(self);
}
