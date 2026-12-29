// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t* get_tls(void);
extern uint32_t DAT_0027df04;
extern uint32_t* PTR_0027df08;
extern uint32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0027dec4(uint8_t arg0, uint8_t arg1) __asm__("Auto_0027dec4");
extern "C" uint32_t Auto_0027dec4(uint8_t arg0, uint8_t arg1) {
uint8_t* tls = get_tls();
uint8_t* buf = tls + 0x80;
*(uint32_t*)buf = DAT_0027df04;
*(buf + 4) = arg0;
*(buf + 8) = arg1;
uint32_t r = svc_0x32(*PTR_0027df08);
if ((r & 0x80000000u) == 0u) {
    r = *(uint32_t*)(buf + 4);
}
return r;
}
