// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002eb184(void* arg0, const void* arg1) __asm__("Auto_002eb184");
extern "C" void Auto_002eb184(void* arg0, const void* arg1) {
*(uint32_t*)((uint8_t*)arg0 + 8) = *(const uint32_t*)((const uint8_t*)arg1 + 0);
*(uint32_t*)((uint8_t*)arg0 + 12) = *(const uint32_t*)((const uint8_t*)arg1 + 4);
}
