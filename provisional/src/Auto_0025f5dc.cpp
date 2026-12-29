// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* TLS_BASE;
extern uint32_t DAT_0025f60c;
uint32_t svc_0x32(uint32_t, uint32_t);
extern "C" uint32_t Auto_0025f5dc(uint32_t* arg0) __asm__("Auto_0025f5dc");
extern "C" uint32_t Auto_0025f5dc(uint32_t* arg0) {
void* tls = TLS_BASE; uint32_t* t = reinterpret_cast<uint32_t*>(tls); t[32] = DAT_0025f60c; t[33] = 0x20; uint32_t r0 = *arg0; uint32_t ret = svc_0x32(r0, DAT_0025f60c); if ((ret & 0x80000000u) == 0) ret = t[33]; return ret;
}
