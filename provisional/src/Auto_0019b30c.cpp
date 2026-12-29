// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* DAT_0019b358;
extern uint8_t* DAT_0019b354;
extern void* FUN_00542d1c(void*);
extern "C" void Auto_0019b30c(uint16_t arg0) __asm__("Auto_0019b30c");
extern "C" void Auto_0019b30c(uint16_t arg0) {
uint16_t v = arg0;
uint8_t* a = DAT_0019b358;
if (*(a + 6)) {
    uint32_t* p = (uint32_t*)FUN_00542d1c(*(void**)(a + 0x60));
    uint32_t idx = *p;
    if (idx) {
        uint8_t* b = DAT_0019b354;
        uint16_t* dst = (uint16_t*)((uintptr_t)*(uint32_t*)(b + 8) + (uintptr_t)idx * 2);
        *dst = v;
        return;
    }
}
uint8_t* b = DAT_0019b354;
*(uint16_t*)(b + 0x0c) = v;
}
