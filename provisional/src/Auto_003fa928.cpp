// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* PTR_003FA970;
void* FUN_0030181C(void* arg0);
extern "C" void* Auto_003fa928(void* arg0) __asm__("Auto_003fa928");
extern "C" void* Auto_003fa928(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* p = *(uint8_t**)(self + 0x18);
*(void**)self = PTR_003FA970;
if (p != 0) {
    uint8_t* vt = *(uint8_t**)p;
    (*(void (**)(void*))(vt + 4))(p);
    *(uint32_t*)(self + 0x18) = 0;
}
*(uint32_t*)(self + 0x14) = 0xFFFFFFFF;
return FUN_0030181C(self);
}
