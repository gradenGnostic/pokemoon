// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0011bc90(void* arg0);
extern void* FUN_0011f078(void* arg0);
extern void* FUN_0011c078(void* arg0);
extern "C" void* Auto_0011f9d0(void* arg0) __asm__("Auto_0011f9d0");
extern "C" void* Auto_0011f9d0(void* arg0) {
uint32_t* p = (uint32_t*)arg0;
void* r;
if (p[0] != p[1]) {
    r = FUN_0011f078(arg0);
} else {
    r = FUN_0011bc90(arg0);
}
return FUN_0011c078(r);
}
