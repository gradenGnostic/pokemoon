// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0023036c;
void* FUN_005559c0(void* arg0, uint32_t arg1);
extern "C" void Auto_0023030c(void* arg0, const void* arg1, uint32_t arg2) __asm__("Auto_0023030c");
extern "C" void Auto_0023030c(void* arg0, const void* arg1, uint32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)(self + 4) = 0u;
*(uint32_t*)(self + 4) = 1u;
*(uint8_t*)(self + 8) = 0u;
*(uint32_t*)(self + 0) = DAT_0023036c;
FUN_005559c0(self + 0x0c, (uint32_t)arg2);
if ((uint32_t)arg2 != 0u) {
    uint8_t* dst = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0x0c);
    uint32_t i = 0u;
    do {
        dst[i] = ((const uint8_t*)arg1)[i];
        i = i + 1u;
    } while (i < (uint32_t)arg2);
}
}
