// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003BC310;
extern "C" void Auto_003bc2f8(void* arg0, uint32_t arg1) __asm__("Auto_003bc2f8");
extern "C" void Auto_003bc2f8(void* arg0, uint32_t arg1) {
uint32_t v = *(uint32_t*)((uint8_t*)arg0 + 0x2c);
v = (v & ~g_003BC310) | ((uint32_t)arg1 << 5);
*(uint32_t*)((uint8_t*)arg0 + 0x2c) = v;
}
