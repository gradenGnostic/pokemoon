// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* opencode_arm_get_tls(void);
int32_t opencode_arm_svc_0x32(uint32_t arg0);
extern uint32_t g_001721e4;
extern uint32_t* g_001721e8;
extern "C" uint32_t Auto_001721a8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001721a8");
extern "C" uint32_t Auto_001721a8(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* tls = opencode_arm_get_tls();
*(uint32_t*)(tls + 0x80) = g_001721e4;
*(uint32_t*)(tls + 0x84) = arg1;
*(uint32_t*)(tls + 0x88) = arg2;
*(uint32_t*)(tls + 0x8C) = arg3;
*(uint32_t*)(tls + 0x90) = 0;
*(uint32_t*)(tls + 0x94) = arg0;
int32_t r = opencode_arm_svc_0x32(*g_001721e8);
if (r >= 0) return *(uint32_t*)(tls + 0x84);
return (uint32_t)r;
}
