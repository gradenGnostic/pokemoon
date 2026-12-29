// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003f0bb8(void*);
void* FUN_00105500(uint32_t, void*);
void* FUN_002d6980(void*, void*);
extern "C" void* Auto_003f0bc0(void* arg0, int32_t arg1) __asm__("Auto_003f0bc0");
extern "C" void* Auto_003f0bc0(void* arg0, int32_t arg1) {
void* r4 = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(arg0) + 0x20);
void* t0 = FUN_003f0bb8(r4);
void* r5 = FUN_00105500(0x268u, t0);
if (r5 != 0) {
    void* tmp = FUN_003f0bb8(r4);
    FUN_002d6980(r5, tmp);
}
return r4;
}
