// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0190d74(void*);
extern "C" uint8_t* Auto_00240f94(uint8_t* arg0) __asm__("Auto_00240f94");
extern "C" uint8_t* Auto_00240f94(uint8_t* arg0) {
uint8_t* p = arg0;
uint8_t* begin = *(uint8_t**)(p + 0);
uint8_t* end = *(uint8_t**)(p + 4);
for (uint8_t* it = begin; it != end; it += 32) {
    void* vt = *(void**)it;
    void* fn = *(void**)vt;
    ((void (*)(void*))fn)(it);
}
begin = *(uint8_t**)(p + 0);
FUN_0190d74(begin);
return p;
}
