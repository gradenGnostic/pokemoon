// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_00371364;
extern "C" void Auto_00371348(void* arg0) __asm__("Auto_00371348");
extern "C" void Auto_00371348(void* arg0) {
*(uint32_t*)((uint8_t*)arg0 + 4) = 0u;
*(uint32_t*)arg0 = 0u;
*PTR_00371364 = 0u;
*(uint8_t*)((uint8_t*)arg0 + 8) = 0u;
}
