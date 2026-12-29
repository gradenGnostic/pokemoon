// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001bb78c(const uint8_t* arg0) __asm__("Auto_001bb78c");
extern "C" uint32_t Auto_001bb78c(const uint8_t* arg0) {
return *(const uint32_t *)(arg0 + 0x58) >> 22;
}
