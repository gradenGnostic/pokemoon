// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_0025478c(uint32_t arg0);
extern "C" uint32_t Auto_00256d80(int32_t arg0, uint32_t arg1) __asm__("Auto_00256d80");
extern "C" uint32_t Auto_00256d80(int32_t arg0, uint32_t arg1) {
const uint8_t* table = reinterpret_cast<const uint8_t*>(static_cast<uintptr_t>(0x00256DA4)); uint8_t v = table[static_cast<uintptr_t>(static_cast<uint32_t>(arg0))]; if (v == 0) return static_cast<uint32_t>(arg0); uint32_t addr = static_cast<uint32_t>(arg0) + 0x2A9CU; uint32_t* p = reinterpret_cast<uint32_t*>(static_cast<uintptr_t>(addr)); return FUN_0025478c(*p);
}
