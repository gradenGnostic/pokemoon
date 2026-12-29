// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static uint8_t g_state[0x200];
extern "C" void Auto_0053b9d0() __asm__("Auto_0053b9d0");
extern "C" void Auto_0053b9d0() {
void (*cb)(uint32_t) = *(void (**)(uint32_t))(g_state + 0x15c);
if (cb != 0) cb(0x400);
int32_t c = *(int32_t*)(g_state + 0x154);
int32_t n = (int32_t)((uint32_t)c + 1u);
*(int32_t*)(g_state + 0x154) = n % 0x7FFFFFFF;
}
