// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* g_ptr_00523EEC;
extern float g_float_00523EF0;
extern "C" uint32_t Auto_00523ebc() __asm__("nngxIsStereoVisionAllowed");
extern "C" uint32_t Auto_00523ebc() {
uint8_t* base = g_ptr_00523EEC;
if (*(uint8_t*)(base + 0x84) != 0) {
    return 0;
}
if (*(float*)(base + 0x80) > g_float_00523EF0) {
    return 1;
}
return 0;
}
