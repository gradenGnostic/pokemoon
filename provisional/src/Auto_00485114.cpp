// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_0026f098(uint32_t* arg0, const void* arg1, uint32_t arg2);
extern "C" uint32_t Auto_00485114(const void* arg0) __asm__("Auto_00485114");
extern "C" uint32_t Auto_00485114(const void* arg0) {
const uint8_t* p = *(uint8_t* const*)((const uint8_t*)arg0 + 4);
if (*(const uint8_t*)(p + 4) == 0) {
    return 0;
}
const uint8_t* q = *(uint8_t* const*)p;
if (*(const uint8_t*)(q + 0x44) != 0) {
    return 0;
}
uint32_t tmp = 0;
if (FUN_0026f098(&tmp, q, 0) != 0) {
    return tmp;
}
return 0;
}
