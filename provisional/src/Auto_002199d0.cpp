// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002199d0(uint32_t arg0, uint32_t* arg1) __asm__("Auto_002199d0");
extern "C" void Auto_002199d0(uint32_t arg0, uint32_t* arg1) {
uint32_t* obj = *(uint32_t**)arg1;
uint32_t* vt = *(uint32_t**)obj;
reinterpret_cast<void(*)(void*)>(vt[2])((void*)obj);
if (obj != 0) {
    uint32_t* vt2 = *(uint32_t**)obj;
    reinterpret_cast<void(*)(void*)>(vt2[1])((void*)obj);
}
}
