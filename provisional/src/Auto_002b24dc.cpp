// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float g_002B24F4;
extern "C" void Auto_002b24dc(float arg0, uint8_t* arg1) __asm__("Auto_002b24dc");
extern "C" void Auto_002b24dc(float arg0, uint8_t* arg1) {
arg1[0] = 0;
float v = arg0 * g_002B24F4;
*(uint32_t*)(arg1 + 4) = *(uint32_t*)&v;
}
