// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003ef894;
void FUN_00358200(void*);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" void* Auto_003ef848(void* arg0) __asm__("Auto_003ef848");
extern "C" void* Auto_003ef848(void* arg0) {
void* p = *(void**)((uint8_t*)arg0 + 0x4);
if (p != 0) {
    FUN_00358200(p);
    *(void**)((uint8_t*)arg0 + 0x4) = 0;
}
if (DAT_003ef894 == 0) FUN_001074bc(0, 0, 0);
DAT_003ef894 = 0;
return arg0;
}
