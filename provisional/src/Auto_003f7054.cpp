// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_003f70b8;
extern uint32_t DAT_003f70bc;
uint32_t FUN_003f6ecc(void*);
uint32_t FUN_00178dbc(uint32_t);
void FUN_001074bc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t* Auto_003f7054(void* arg0) __asm__("Auto_003f7054");
extern "C" uint32_t* Auto_003f7054(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = DAT_003f70b8;
uint8_t b = *(uint8_t*)(p + 0x0c);
if (b != 0) {
    uint32_t t = FUN_003f6ecc(p);
    t = FUN_00178dbc(t);
    if ((t & 0x80000000u) == 0) {
        *(uint8_t*)(p + 0x0c) = 0;
    }
}
uint32_t gaddr = DAT_003f70bc;
int32_t* g = (int32_t*)(uintptr_t)gaddr;
if (*g == 0) {
    FUN_001074bc(0, 0, 0);
}
*g = 0;
return (uint32_t*)p;
}
