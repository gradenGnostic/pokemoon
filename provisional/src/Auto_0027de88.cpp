// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0027debc;
extern uint32_t DAT_0027dec0;
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0027de88(uint8_t arg0) __asm__("Auto_0027de88");
extern "C" uint32_t Auto_0027de88(uint8_t arg0) {
static thread_local uint8_t tls[512];
uint8_t* r4 = tls;
*reinterpret_cast<uint32_t*>(r4 + 0x80) = DAT_0027debc;
r4 = r4 + 0x80;
*reinterpret_cast<uint8_t*>(r4 + 4) = (uint8_t)arg0;
int32_t res = svc_0x32(DAT_0027dec0);
if (res >= 0) return *reinterpret_cast<uint32_t*>(r4 + 4);
return (uint32_t)res;
}
