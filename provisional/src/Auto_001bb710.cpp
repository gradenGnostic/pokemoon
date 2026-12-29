// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* Auto_001bb710(uint8_t* arg0) __asm__("Auto_001bb710");
extern "C" uint8_t* Auto_001bb710(uint8_t* arg0) {
uint8_t* obj = *(uint8_t**)(arg0 + 4);
if (obj != 0) {
    uint32_t vtable = *(uint32_t*)obj;
    void (*method)(void*) = *(void(**)(void*))(vtable + 4);
    method(obj);
}
return arg0;
}
