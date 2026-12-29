// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* get_tls();
uint32_t svc_0x32();
extern const uint32_t CMD_0027DBA4;
extern "C" uint32_t Auto_0027dba4(uint8_t arg0) __asm__("Auto_0027dba4");
extern "C" uint32_t Auto_0027dba4(uint8_t arg0) {
uint8_t* t = get_tls();
*reinterpret_cast<uint32_t*>(t + 0x80) = CMD_0027DBA4;
*(t + 0x84) = arg0;
uint32_t ret = svc_0x32();
if ((int32_t)ret >= 0) ret = *reinterpret_cast<uint32_t*>(t + 0x84);
return ret;
}
