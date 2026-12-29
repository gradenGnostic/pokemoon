// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t func_0x497524(void*, void*);
extern "C" uint32_t Auto_0049d08c(void* arg0) __asm__("Auto_0049d08c");
extern "C" uint32_t Auto_0049d08c(void* arg0) {
uint32_t ok = 1;
uint32_t i = 0;
while ((int32_t)(uint16_t)*(uint16_t*)arg0 > (int32_t)i) {
    uint8_t* base4 = *(uint8_t**)((uint8_t*)arg0 + 4);
    uint8_t* base8 = *(uint8_t**)((uint8_t*)arg0 + 8);
    if (func_0x497524(base8, base4 + i * 12) == 0) {
        ok = 0;
    }
    i++;
}
return ok;
}
