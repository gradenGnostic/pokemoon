// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t svc0x32(uint32_t);
extern "C" int32_t Auto_00165054(uint32_t arg0, uint8_t* arg1) __asm__("Auto_00165054");
extern "C" int32_t Auto_00165054(uint32_t arg0, uint8_t* arg1) {
uint32_t tls[35]; tls[32]=0u; tls[34]=arg0; tls[33]=0u; uint32_t svcres=svc0x32(0u); if((int32_t)svcres<0) return (int32_t)svcres; *arg1=(uint8_t)tls[34]; return (int32_t)tls[33];
}
