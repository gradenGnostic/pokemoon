// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t FUN_003ed8d8(void *arg0);
extern "C" void Auto_0031fa40(void* arg0) __asm__("Auto_0031fa40");
extern "C" void Auto_0031fa40(void* arg0) {
uint8_t v;
v = (uint8_t)FUN_003ed8d8(arg0);
((uint8_t *)arg0)[0x1e] = v;
((uint8_t *)arg0)[0x1f] = 1;
((uint8_t *)arg0)[0x23] = 0;
((uint8_t *)arg0)[0x20] = 1;
}
