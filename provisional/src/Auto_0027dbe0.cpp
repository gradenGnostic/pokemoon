// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_lit_0027DC20;
extern uint32_t g_handle_ptr_0027DC24;
extern uint8_t* arm_mrc_p15_c13_c0_3(void);
extern int32_t arm_svc_0x32(uint32_t arg0);
extern "C" uint32_t Auto_0027dbe0(uint8_t arg0, uint8_t arg1) __asm__("Auto_0027dbe0");
extern "C" uint32_t Auto_0027dbe0(uint8_t arg0, uint8_t arg1) {
uint8_t* tls = arm_mrc_p15_c13_c0_3();
uint8_t* b = tls + 0x80;
*(uint32_t*)(b + 0) = g_lit_0027DC20;
*(uint8_t*)(b + 4) = arg0;
*(uint8_t*)(b + 8) = arg1;
int32_t r = arm_svc_0x32(*(uint32_t*)g_handle_ptr_0027DC24);
if (r < 0) {
  return (uint32_t)r;
}
return *(uint32_t*)(b + 4);
}
