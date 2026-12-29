// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_003b6200(uint8_t* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003b6200");
extern "C" void Auto_003b6200(uint8_t* arg0, uint32_t arg1, uint32_t arg2) {
uint32_t v = arg2;
uint32_t n = v & 0xFu;
((uint8_t*)arg0)[4] = (uint8_t)(n + ((n <= 9u) ? 0x30u : 0x57u));
v >>= 4;
n = v & 0xFu;
((uint8_t*)arg0)[3] = (uint8_t)(n + ((n <= 9u) ? 0x30u : 0x57u));
v >>= 4;
n = v & 0xFu;
((uint8_t*)arg0)[2] = (uint8_t)(n + ((n <= 9u) ? 0x30u : 0x57u));
v >>= 4;
n = v & 0xFu;
((uint8_t*)arg0)[1] = (uint8_t)(n + ((n <= 9u) ? 0x30u : 0x57u));
v >>= 4;
n = v & 0xFu;
((uint8_t*)arg0)[0] = (uint8_t)(n + ((n <= 9u) ? 0x30u : 0x57u));
((uint8_t*)arg0)[5] = 0u;
}
