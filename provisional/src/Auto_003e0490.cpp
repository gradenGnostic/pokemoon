// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_003E04AC;
extern "C" void Auto_003e0490(void* arg0, uint32_t arg1, uint32_t arg2) __asm__("Auto_003e0490");
extern "C" void Auto_003e0490(void* arg0, uint32_t arg1, uint32_t arg2) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)(p + 0) = g_literal_003E04AC;
*(p + 4) = 0;
*(uint32_t*)(p + 8) = arg1;
*(uint32_t*)(p + 12) = arg2;
}
