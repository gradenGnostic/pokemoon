// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_003f1ba0(uint32_t arg0);
extern uint32_t FUN_0049b7d0(uint32_t arg0, uint32_t arg1);
extern "C" uint32_t Auto_003135b0(void* arg0, void* arg1) __asm__("Auto_003135b0");
extern "C" uint32_t Auto_003135b0(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint32_t state = *(uint32_t*)(self + 8);
uint32_t done = 0;
uint32_t v = *(uint32_t*)((uint8_t*)arg1 + 0x14);
if (state == 0) {
    *(uint32_t*)(self + 0x18) = FUN_003f1ba0(*(uint32_t*)(self + 0x1c));
    state = 1;
}
if (state == 1) {
    if (FUN_0049b7d0(v, *(uint32_t*)(self + 0x18)) == 0) {
        state = 2;
        done = 1;
    }
} else if (state == 2) {
    done = 1;
}
*(uint32_t*)(self + 8) = state;
return done;
}
