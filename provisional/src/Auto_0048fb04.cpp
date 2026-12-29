// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0048fb04(const uint8_t* arg0, uint32_t arg1) __asm__("Auto_0048fb04");
extern "C" uint32_t Auto_0048fb04(const uint8_t* arg0, uint32_t arg1) {
if (arg1 >= 2u) return 0u;
const uint8_t *base = (const uint8_t*)(uintptr_t)*(const uint32_t*)(arg0 + 8);
return (uint32_t)(*(const uint16_t*)(base + 2 + arg1 * 8u) & 0xffu);
}
