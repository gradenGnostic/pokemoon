// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002ec020(void* arg0, uint8_t arg1) __asm__("Auto_002ec020");
extern "C" void Auto_002ec020(void* arg0, uint8_t arg1) {
uint8_t* self = static_cast<uint8_t*>(arg0);
uint32_t count = *reinterpret_cast<uint32_t*>(self + 0x18);
for (uint32_t i = 0; i < count; ++i) {
    void** arr = *reinterpret_cast<void***>(self + 0x10);
    uint8_t* elem = static_cast<uint8_t*>(arr[i]);
    elem[0x60] = arg1;
}
}
