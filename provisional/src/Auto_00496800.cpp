// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00496800(void* arg0) __asm__("Auto_00496800");
extern "C" uint32_t Auto_00496800(void* arg0) {
uint32_t* vtable;
uint32_t (*fn)(void*);
uint32_t r;
vtable = *(uint32_t**)arg0;
fn = (uint32_t (*)(void*))vtable[9];
r = fn(arg0);
if (r != 0) {
    return *(uint32_t*)((uint8_t*)arg0 + 0x10);
}
return r;
}
