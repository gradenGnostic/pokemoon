// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t g_lit_0025be80[];
uint32_t sub_0025a724(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_0025be74(uint32_t arg0) __asm__("Auto_0025be74");
extern "C" uint32_t Auto_0025be74(uint32_t arg0) {
return sub_0025a724(g_lit_0025be80, arg0);
}
