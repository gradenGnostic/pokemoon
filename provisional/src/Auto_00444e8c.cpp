// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00444e8c(void* arg0, uint32_t arg1, uint8_t arg2) __asm__("Auto_00444e8c");
extern "C" void Auto_00444e8c(void* arg0, uint32_t arg1, uint8_t arg2) {
((uint8_t*)arg0 + arg1 * 4u)[4] = arg2;
}
