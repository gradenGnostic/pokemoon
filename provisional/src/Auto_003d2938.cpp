// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_003d2948;
extern "C" void Auto_003d2938() __asm__("Auto_003d2938");
extern "C" void Auto_003d2938() {
*reinterpret_cast<uint32_t*>(PTR_003d2948 + 0x14) = 0;
}
