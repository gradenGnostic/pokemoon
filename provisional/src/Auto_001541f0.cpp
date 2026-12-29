// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_1541fc;
extern uint8_t g_15421c;
extern uint8_t g_15422c;
extern uint8_t g_154240[24];
void fn_0x1082c4(void*, uint32_t);
uint32_t fn_0x14a370(uint32_t);
extern "C" void Auto_001541f0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) __asm__("Auto_001541f0");
extern "C" void Auto_001541f0(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, float arg4) {
if (!g_1541fc && g_15421c) { fn_0x1082c4(&g_15422c, 0u); g_15421c = 0u; } *(uint32_t*)(g_154240 + 0) = arg0; *(uint32_t*)(g_154240 + 4) = arg1; *(uint32_t*)(g_154240 + 8) = arg2; *(uint32_t*)(g_154240 + 12) = arg3; *(float*)(g_154240 + 16) = arg4; *(uint32_t*)(g_154240 + 20) = fn_0x14a370(1u);
}
