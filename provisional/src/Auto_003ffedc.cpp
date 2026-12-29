// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* PTR_003FFEE8;
extern "C" void Auto_003ffedc(uint32_t arg0) __asm__("Auto_003ffedc");
extern "C" void Auto_003ffedc(uint32_t arg0) {
*(uint32_t*)(PTR_003FFEE8 + 8) = arg0;
}
