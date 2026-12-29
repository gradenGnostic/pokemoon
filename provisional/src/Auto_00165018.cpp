// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t svc0x32(uint32_t);
extern "C" uint32_t Auto_00165018() __asm__("Auto_00165018");
extern "C" uint32_t Auto_00165018() {
uint32_t tls[35]; tls[32]=0u; tls[33]=0x20u; uint32_t svcres=svc0x32(0u); if((int32_t)svcres>=0) return tls[33]; return svcres;
}
