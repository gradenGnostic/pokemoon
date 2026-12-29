// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002fe2dc(uint8_t arg0, uint32_t* arg1) __asm__("Auto_002fe2dc");
extern "C" void Auto_002fe2dc(uint8_t arg0, uint32_t* arg1) {
uint32_t cursor = *arg1; *(uint8_t*)cursor = arg0; *arg1 = cursor + 1;
}
