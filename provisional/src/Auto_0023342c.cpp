// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001bdbec(void* arg0, uint32_t arg1);
extern "C" void Auto_0023342c(void* arg0) __asm__("Auto_0023342c");
extern "C" void Auto_0023342c(void* arg0) {
uint32_t p = *(uint32_t*)((uint8_t*)arg0 + 4);
if (p != 0u) {
    uint32_t flag = (((uint8_t*)arg0)[0x0c] != 0u) ? 1u : 0u;
    FUN_001bdbec((void*)p, flag);
    *(uint32_t*)((uint8_t*)arg0 + 4) = 0u;
}
}
