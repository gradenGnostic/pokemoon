// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t* Auto_00262e3c(uint32_t* arg0, int32_t arg1, uint32_t arg2) __asm__("Auto_00262e3c");
extern "C" uint32_t* Auto_00262e3c(uint32_t* arg0, int32_t arg1, uint32_t arg2) {
*arg0 = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x00262E64)); *reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(arg0) + 6) = 0; *reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 8) = 0; uint32_t* ip = reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0xC); *ip = static_cast<uint32_t>(arg1); *(ip + 1) = arg2; if (arg1 == 0) *(ip + 1) = 0; return arg0;
}
