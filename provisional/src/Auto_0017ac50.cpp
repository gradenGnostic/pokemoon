// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void helper_0017a8f0(void*, int32_t, const void*, uint32_t);
extern uint8_t* g_0017AC74;
extern "C" void Auto_0017ac50(int32_t arg0, uint32_t arg1) __asm__("Auto_0017ac50");
extern "C" void Auto_0017ac50(int32_t arg0, uint32_t arg1) {
uint8_t buf[12];
helper_0017a8f0(buf, arg0, g_0017AC74, (uint32_t)arg1);
}
