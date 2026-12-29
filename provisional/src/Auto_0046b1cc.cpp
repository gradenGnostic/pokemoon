// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0046B208;
void sub_001074BC(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void sub_0030181C(void* arg0);
extern "C" void Auto_0046b1cc(void* arg0) __asm__("Auto_0046b1cc");
extern "C" void Auto_0046b1cc(void* arg0) {
if (g_0046B208 == 0) {
    sub_001074BC(0, 0, 0);
}
g_0046B208 = 0;
sub_0030181C(arg0);
}
