// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00278390(uint32_t* arg0) __asm__("Auto_00278390");
extern "C" void Auto_00278390(uint32_t* arg0) {
uint32_t* p;
uint32_t oldv;
uint32_t newv;
p = (uint32_t*)(uintptr_t)*arg0;
do {
    oldv = *(volatile uint32_t*)p;
    if ((oldv & 0xffu) >= 0xfu) {
        newv = 0u;
    } else {
        newv = oldv & 0xffu;
    }
} while (__sync_val_compare_and_swap((volatile uint32_t*)p, oldv, newv) != oldv);
*arg0 = 0u;
}
