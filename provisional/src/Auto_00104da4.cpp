// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00104da4() __asm__("Auto_00104da4");
extern "C" void Auto_00104da4() {
*(uint32_t*)((uint8_t*)*(const uint32_t*)0x104DB4 + 4) = (uint32_t)__builtin_thread_pointer();
}
