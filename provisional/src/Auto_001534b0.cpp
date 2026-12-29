// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_153530;
extern uint8_t g_153540;
extern uint8_t g_15354c;
float fn_0x15539c(int32_t, int32_t, int32_t, int32_t);
void fn_0x1082c4(void*, uint32_t);
extern "C" float Auto_001534b0(void* arg0, void* arg1) __asm__("Auto_001534b0");
extern "C" float Auto_001534b0(void* arg0, void* arg1) {
float t1 = fn_0x15539c((int32_t)((const double*)arg0)[0], (int32_t)((const double*)arg0)[1], (int32_t)((const double*)arg1)[0], (int32_t)((const double*)arg1)[1]); float t2 = fn_0x15539c((int32_t)((const double*)arg1)[0], (int32_t)((const double*)arg1)[1], (int32_t)((const double*)arg0)[0], (int32_t)((const double*)arg0)[1]); if (!g_153530 && g_153540) { fn_0x1082c4(&g_15354c, 0u); g_153540 = 0u; } const float c0 = 1.0f; if (t1 == c0) return t2; if (t2 == c0) return t1; return (t1 + t2) * 0.5f;
}
