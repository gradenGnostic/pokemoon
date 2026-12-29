// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* g_3DF9B4;
void sub_2869BC(uint32_t*);
uint32_t sub_3DF8B0(uint32_t*);
extern "C" uint32_t Auto_003df990(uint32_t arg0, uint32_t arg1) __asm__("Auto_003df990");
extern "C" uint32_t Auto_003df990(uint32_t arg0, uint32_t arg1) {
sub_2869BC(g_3DF9B4);
g_3DF9B4[0] = arg1;
g_3DF9B4[1] = arg0;
return sub_3DF8B0(g_3DF9B4);
}
