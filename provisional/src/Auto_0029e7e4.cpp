// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c67d4(void* arg0);
void FUN_002a6074(void* arg0);
extern "C" void Auto_0029e7e4(void* arg0) __asm__("Auto_0029e7e4");
extern "C" void Auto_0029e7e4(void* arg0) {
uint8_t* p = (uint8_t*)arg0 + 0xc;
if (*(uint8_t*)(p + 0x2c) == 0) {
    return;
}
void* v = *(void**)p;
*(uint8_t*)(p + 0x2c) = 0;
FUN_002c67d4(p);
if (v != 0) {
    FUN_002a6074(v);
    return;
}
return;
}
