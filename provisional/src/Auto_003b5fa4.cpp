// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_003B5FC0;
extern "C" void Auto_003b5fa4(void* arg0) __asm__("Auto_003b5fa4");
extern "C" void Auto_003b5fa4(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t v = g_literal_003B5FC0;
*(uint32_t*)(p + 0) = v;
*(uint32_t*)(p + 4) = v + 0x20u;
*(p + 8) = 0;
*(p + 9) = 0;
}
