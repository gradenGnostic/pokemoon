// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*VFunc_389fcc)(void*);
extern "C" void Auto_00389fcc(uint8_t* arg0) __asm__("Auto_00389fcc");
extern "C" void Auto_00389fcc(uint8_t* arg0) {
uint8_t* obj = *(uint8_t**)(arg0 + 0x74);
if (obj != 0) {
    uint32_t* vtbl = *(uint32_t**)obj;
    ((VFunc_389fcc)vtbl[2])(obj);
    *(uint32_t*)(arg0 + 0x74) = 0;
}
}
