// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_svc_00000028(uint32_t, uint32_t, uint32_t*, uint32_t*);
extern "C" void Auto_003f0794(uint8_t* arg0, uint32_t arg1) __asm__("Auto_003f0794");
extern "C" void Auto_003f0794(uint8_t* arg0, uint32_t arg1) {
if (*arg0) {
    uint32_t out0 = 0;
    uint32_t out1 = 0;
    FUN_svc_00000028(*arg0, arg1, &out0, &out1);
    *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 20) = 0;
    *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 24) = out0;
    *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 28) = out1;
    *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 8) = out0;
    *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 12) = out1;
    *reinterpret_cast<uint32_t*>((uint8_t*)arg0 + 16) = 0;
}
}
