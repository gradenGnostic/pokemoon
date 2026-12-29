// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0049b7d0(uint8_t* arg0, int32_t arg1) __asm__("Auto_0049b7d0");
extern "C" uint32_t Auto_0049b7d0(uint8_t* arg0, int32_t arg1) {
uint8_t* o = arg0; if (*reinterpret_cast<int32_t*>(o + 0xc) == arg1) return 1; uint8_t* node = *reinterpret_cast<uint8_t**>(o + 0x10); if (node == 0) return 0; while (true) { if (*reinterpret_cast<int32_t*>(node + 0xc) == arg1) return 1; node = *reinterpret_cast<uint8_t**>(node + 4); if (node == 0) return 0; }
}
