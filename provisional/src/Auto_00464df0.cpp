// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002fe954(void*, uint32_t);
void FUN_0031ad14(void*);
extern "C" void Auto_00464df0(void* arg0) __asm__("Auto_00464df0");
extern "C" void Auto_00464df0(void* arg0) {
void* p = *reinterpret_cast<void**>((uint8_t*)arg0 + 0x2190);
if (p) {
    void** vt = *reinterpret_cast<void***>(p);
    reinterpret_cast<void(*)(void*)>(vt[13])(p);
}
FUN_002fe954((uint8_t*)arg0 + 0x2074, 0x10c);
void* r0 = (uint8_t*)arg0 + 0x2180;
FUN_0031ad14(r0);
}
