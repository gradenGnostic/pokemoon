// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003cb254(uint8_t* arg0, const uint32_t* arg1) __asm__("Auto_003cb254");
extern "C" void Auto_003cb254(uint8_t* arg0, const uint32_t* arg1) {
uint32_t* dst = reinterpret_cast<uint32_t*>(arg0 + 0x24);
dst[0] = arg1[0];
dst[1] = arg1[1];
dst[2] = arg1[2];
dst[3] = arg1[3];
}
