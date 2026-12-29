// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00240ce4(void* dst, void* src);
void FUN_005901a0(uint32_t* arg0, uint32_t* first, uint32_t* last);
extern "C" uint32_t* Auto_0059045c(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2) __asm__("Auto_0059045c");
extern "C" uint32_t* Auto_0059045c(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2) {
uint8_t* begin = *(uint8_t**)((uint8_t*)arg0);
uint8_t* end = *(uint8_t**)((uint8_t*)arg0 + 4);
if (begin == end) {
    return arg1;
}
uint8_t* src = (uint8_t*)arg2;
uint8_t* dst = (uint8_t*)arg1;
if (src != end) {
    do {
        FUN_00240ce4(dst, src);
        src += 12;
        dst += 12;
    } while (src != end);
}
uint32_t* oldEnd = *(uint32_t**)((uint8_t*)arg0 + 4);
FUN_005901a0(arg0, (uint32_t*)dst, oldEnd);
uint8_t* newEnd = *(uint8_t**)((uint8_t*)arg0 + 4);
*(uint8_t**)((uint8_t*)arg0 + 4) = newEnd - ((uint8_t*)arg2 - (uint8_t*)arg1);
return arg1;
}
