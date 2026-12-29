// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00348bf8;
extern "C" uint32_t* Auto_00348bc4(uint32_t* arg0) __asm__("Auto_00348bc4");
extern "C" uint32_t* Auto_00348bc4(uint32_t* arg0) {
uint32_t* obj = arg0;
uint32_t flag = *(uint32_t*)((uint8_t*)obj + 0x10);
*(uint32_t*)obj = DAT_00348bf8;
if (flag != 0) {
    void* member = *(void**)((uint8_t*)obj + 4);
    void** vt = *(void***)member;
    void (*fn)(void*) = (void(*)(void*))vt[4];
    fn(member);
}
return obj;
}
