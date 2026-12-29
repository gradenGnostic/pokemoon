// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_lit_0027C878;
extern uint32_t g_handle_ptr_0027C87C;
extern uint8_t* arm_mrc_p15_c13_c0_3(void);
extern int32_t arm_svc_0x32(uint32_t arg0);
extern "C" int32_t Auto_0027c83c(uint32_t arg0, uint32_t arg1, uint16_t* arg2) __asm__("Auto_0027c83c");
extern "C" int32_t Auto_0027c83c(uint32_t arg0, uint32_t arg1, uint16_t* arg2) {
uint8_t* tls = arm_mrc_p15_c13_c0_3();
uint8_t* b = tls + 0x80;
*(uint32_t*)(b + 0) = g_lit_0027C878;
*(uint32_t*)(b + 4) = arg0;
*(uint32_t*)(b + 8) = arg1;
int32_t r = arm_svc_0x32(*(uint32_t*)g_handle_ptr_0027C87C);
if (r < 0) {
  return r;
}
*arg2 = *(uint16_t*)(b + 8);
return *(int32_t*)(b + 4);
}
