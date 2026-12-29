// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0010f70c(void*, void*);
extern "C" void Auto_0039e680(uint32_t* arg0) __asm__("Auto_0039e680");
extern "C" void Auto_0039e680(uint32_t* arg0) {
uint32_t* o = (uint32_t*)arg0;
if (o[38]) {
    uint32_t* p = (uint32_t*)o[40];
    FUN_0010f70c((void*)o[32], (void*)p[1]);
    o[38] = 0;
}
if (o[40]) {
    uint32_t* p = (uint32_t*)o[40];
    uint32_t* vt = (uint32_t*)p[0];
    ((void(*)(void*))(uintptr_t)vt[1])(p);
    o[40] = 0;
}
if (o[31]) {
    uint32_t* p = (uint32_t*)o[31];
    uint32_t* vt = (uint32_t*)p[0];
    ((void(*)(void*))(uintptr_t)vt[1])(p);
    o[31] = 0;
}
o[34] = 0;
o[35] = 0;
o[36] = 0;
o[37] = 0;
o[38] = 0;
o[39] = 0;
}
