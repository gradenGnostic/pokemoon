// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0027ca2c;
extern uint32_t DAT_0027ca30;
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0027c9fc(uint32_t arg0) __asm__("Auto_0027c9fc");
extern "C" uint32_t Auto_0027c9fc(uint32_t arg0) {
static thread_local uint8_t tls[512];
uint8_t* r4 = tls;
*reinterpret_cast<uint32_t*>(r4 + 0x80) = DAT_0027ca2c;
r4 = r4 + 0x80;
*reinterpret_cast<uint32_t*>(r4 + 4) = arg0;
int32_t res = svc_0x32(DAT_0027ca30);
if (res >= 0) return *reinterpret_cast<uint32_t*>(r4 + 4);
return (uint32_t)res;
}
