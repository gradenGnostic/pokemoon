// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_00252d68(uint8_t* arg0) __asm__("Auto_00252d68");
extern "C" uint32_t Auto_00252d68(uint8_t* arg0) {
uint8_t* const self = (uint8_t*)arg0;
uint8_t* const obj = *(uint8_t**)(self + 4);
if (obj != 0) {
    uint32_t const vtable = *(uint32_t*)obj;
    void (* const fn)(uint8_t*) = *(void (**)(uint8_t*))(vtable + 4);
    fn(obj);
}
*(uint32_t*)(self + 4) = 0;
return 0;
}
