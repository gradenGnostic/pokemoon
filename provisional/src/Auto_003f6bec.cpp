// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_003F6BF8;
extern "C" void Auto_003f6bec(uint32_t arg0) __asm__("Auto_003f6bec");
extern "C" void Auto_003f6bec(uint32_t arg0) {
*(uint32_t*)(PTR_003F6BF8 + 4) = arg0;
}
