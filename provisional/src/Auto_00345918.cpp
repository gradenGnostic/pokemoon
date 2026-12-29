// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00345918(uint32_t* arg0, int32_t arg1) __asm__("Auto_00345918");
extern "C" void Auto_00345918(uint32_t* arg0, int32_t arg1) {
uint32_t* obj = arg0;
uint32_t* p = arg0 + 3 + arg1;
if (*p != 0) {
    uint32_t* o = (uint32_t*)*p;
    void** vt = *(void***)o;
    ((void (*)(void*))vt[2])((void*)o);
    *p = 0;
    uint8_t* b = (uint8_t*)obj + 4;
    *b = (uint8_t)(*b - 1);
}
}
