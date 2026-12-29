// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e534(void* arg0, uint8_t* arg1);
extern "C" void Auto_00243058(void* arg0, uint8_t* arg1, uint16_t* arg2, uint32_t arg3) __asm__("Auto_00243058");
extern "C" void Auto_00243058(void* arg0, uint8_t* arg1, uint16_t* arg2, uint32_t arg3) {
uint8_t tmp = 0;
uint8_t hi;
uint16_t lo;
FUN_0053e534(arg0, &tmp);
hi = (uint8_t)(tmp >> 7);
lo = (uint16_t)(tmp & 0x7fu);
*arg1 = hi;
*arg2 = lo;
if (lo != 0x7fu) {
    return;
}
{
    uint8_t* base = (uint8_t*)arg0;
    uint8_t* s = *(uint8_t**)(base + 8);
    uint32_t idx = *(uint32_t*)(base + 12);
    uint32_t limit = *(uint32_t*)(s + 16);
    uint32_t avail = limit - idx;
    if (avail < 2u) {
        *(uint32_t*)(base + 4) = 1u;
        *arg2 = 0;
    } else {
        uint8_t* p = *(uint8_t**)(s + 24) + *(uint32_t*)(s + 12) + idx;
        *arg2 = (uint16_t)((uint16_t)p[0] | ((uint16_t)p[1] << 8));
        *(uint32_t*)(base + 12) = idx + 2u;
    }
}
}
