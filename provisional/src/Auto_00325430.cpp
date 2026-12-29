// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_003254C0;
extern uint32_t g_003254C4;
extern uint32_t FUN_00301170(uint32_t arg0);
extern void FUN_00301B1C(void* arg0, uint32_t arg1);
extern "C" void* Auto_00325430(void* arg0) __asm__("Auto_00325430");
extern "C" void* Auto_00325430(void* arg0) {
uint32_t l_var5;
l_var5 = g_003254C4;
*(uint32_t*)arg0 = g_003254C0;
(void)FUN_00301170(l_var5);
((uint32_t*)arg0)[1] = 0;
((uint32_t*)arg0)[2] = 0;
((uint32_t*)arg0)[3] = 0;
((uint32_t*)arg0)[4] = 0;
((uint32_t*)arg0)[5] = 0;
((uint32_t*)arg0)[6] = 0;
((uint32_t*)arg0)[7] = 0;
((uint32_t*)arg0)[8] = 0;
((uint32_t*)arg0)[9] = 0;
((uint32_t*)arg0)[10] = 0;
((uint32_t*)arg0)[11] = 0;
((uint32_t*)arg0)[12] = 0;
((uint32_t*)arg0)[13] = 0;
((uint32_t*)arg0)[14] = 0;
((uint32_t*)arg0)[15] = 0;
((uint32_t*)arg0)[16] = 0;
FUN_00301B1C((void*)((uint8_t*)arg0 + 4), l_var5);
return arg0;
}
