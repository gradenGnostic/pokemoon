// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint32_t g_002b2458;
static float g_002b245c;
static float g_002b2460;
extern "C" void Auto_002b241c(float arg0, uint8_t* arg1) __asm__("Auto_002b241c");
extern "C" void Auto_002b241c(float arg0, uint8_t* arg1) {
uint8_t* p = arg1; uint32_t r1 = *(uint32_t*)((uint8_t*)(uintptr_t)g_002b2458 + 0x1fc); *(uint32_t*)(p + 0x10) = r1; *(uint16_t*)(p + 0x14) = 0; float a = g_002b245c; *(float*)(p + 8) = a; *(uint8_t*)(p + 0x18) = 0x7f; *(float*)(p + 0x0c) = a; *(uint8_t*)p = 0; *(float*)(p + 4) = arg0 * g_002b2460;
}
