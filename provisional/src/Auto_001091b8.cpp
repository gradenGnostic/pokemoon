// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_001091b8(uint32_t* arg0, const uint32_t* arg1) __asm__("Auto_001091b8");
extern "C" void Auto_001091b8(uint32_t* arg0, const uint32_t* arg1) {
if (arg1 != arg0) {
    for (uint32_t i = 0; i < 16; ++i) arg0[i] = arg1[i];
}
}
