// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002b1994(uint32_t* arg0, uint32_t arg1) __asm__("Auto_002b1994");
extern "C" void Auto_002b1994(uint32_t* arg0, uint32_t arg1) {
uint32_t* obj = (uint32_t*)arg0[0];
if (obj != 0) {
    uint32_t* vt = (uint32_t*)obj[0];
    ((void (*)(uint32_t*, uint32_t, uint32_t, uint32_t*))vt[3])(obj, arg0[3], arg1, arg0);
}
}
