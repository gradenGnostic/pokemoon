// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_43fd64(void*, int32_t);
void sub_357758();
void sub_4734c0();
extern "C" void Auto_0043f718(void* arg0, uint8_t* arg1) __asm__("Auto_0043f718");
extern "C" void Auto_0043f718(void* arg0, uint8_t* arg1) {
void* r4 = arg0;
uint8_t* r5 = arg1;
if (sub_43fd64(r4, 1) != 0) {
    uint8_t val = *reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(reinterpret_cast<uintptr_t>(r4) + 0x1D));
    *r5 = val;
    sub_357758();
    sub_4734c0();
}
}
