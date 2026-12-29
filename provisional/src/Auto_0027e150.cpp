// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* get_tls();
uint32_t svc_0x32();
extern const uint32_t CMD_0027E150;
extern "C" uint32_t Auto_0027e150(uint8_t arg0, uint8_t arg1) __asm__("Auto_0027e150");
extern "C" uint32_t Auto_0027e150(uint8_t arg0, uint8_t arg1) {
uint8_t* t = get_tls();
*reinterpret_cast<uint32_t*>(t + 0x80) = CMD_0027E150;
*(t + 0x84) = arg0;
*(t + 0x88) = arg1;
uint32_t ret = svc_0x32();
if ((int32_t)ret >= 0) ret = *reinterpret_cast<uint32_t*>(t + 0x84);
return ret;
}
