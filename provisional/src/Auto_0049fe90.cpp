// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0049fe90(uint8_t* arg0) __asm__("Auto_0049fe90");
extern "C" uint32_t Auto_0049fe90(uint8_t* arg0) {
uint32_t idx = *(uint32_t*)(arg0 + 0x10);
uint8_t* base = *(uint8_t**)(arg0 + 0x0C);
return *(uint32_t*)(base + idx * 188 + 4);
}
