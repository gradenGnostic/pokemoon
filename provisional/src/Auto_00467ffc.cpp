// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00467ffc(void* arg0, uint16_t arg1) __asm__("Auto_00467ffc");
extern "C" void Auto_00467ffc(void* arg0, uint16_t arg1) {
uint8_t* r4=static_cast<uint8_t*>(arg0)+0x200; if (r4[0x3e]==1) *reinterpret_cast<uint16_t*>(r4+0x42)=static_cast<uint16_t>(arg1);
}
