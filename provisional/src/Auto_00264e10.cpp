// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t* get_tls(void);
extern uint32_t svc_0x32(uint32_t arg0);
extern "C" uint32_t Auto_00264e10(uint32_t* arg0) __asm__("Auto_00264e10");
extern "C" uint32_t Auto_00264e10(uint32_t* arg0) {
uint32_t* tls = get_tls();
tls[0x20] = 0x30000;
{
  uint32_t result = svc_0x32(*arg0);
  if ((result & 0x80000000u) == 0) {
    return tls[0x21];
  }
  return result;
}
}
