// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0038ec04(int32_t arg0, uint16_t* arg1) __asm__("Auto_0038ec04");
extern "C" void Auto_0038ec04(int32_t arg0, uint16_t* arg1) {
*reinterpret_cast<uint16_t*>(static_cast<uintptr_t>(arg0) + 0x4cU) = *arg1;
}
