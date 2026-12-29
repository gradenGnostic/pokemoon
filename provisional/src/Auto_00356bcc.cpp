// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*virtual_fn_t_00356bcc)(void*);
extern "C" void Auto_00356bcc(void* arg0) __asm__("Auto_00356bcc");
extern "C" void Auto_00356bcc(void* arg0) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 4);
if (p != 0) {
    uint8_t* vt = *(uint8_t**)p;
    virtual_fn_t_00356bcc fn = *(virtual_fn_t_00356bcc*)(vt + 0x34);
    fn(p);
}
}
