// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0x497524(void*, void*);
uint32_t sub_0x497798(void*);
extern "C" uint16_t Auto_004a4e04(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004a4e04");
extern "C" uint16_t Auto_004a4e04(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* b = (uint8_t*)arg0;
uint32_t r2 = *(uint32_t*)(b + 8);
if (r2 != 0) {
    void* r1 = *(void**)(b + 4);
    if (r1 == 0) return 0;
    if (sub_0x497524(arg1, b + 4) == 0) return 0;
}
uint32_t sp0 = *(uint32_t*)(b + 4);
uint32_t res = sub_0x497798(&sp0);
return (uint16_t)res;
}
