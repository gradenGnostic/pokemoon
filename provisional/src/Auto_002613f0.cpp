// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t svc_0x32(uint32_t, uint32_t, uint32_t, uint32_t);
extern "C" int32_t Auto_002613f0(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, uint32_t* arg5, uint16_t* arg6) __asm__("Auto_002613f0");
extern "C" int32_t Auto_002613f0(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3, uint32_t arg4, uint32_t* arg5, uint16_t* arg6) {
uint32_t r1=(static_cast<uint32_t>(arg3)<<16)|2u; int32_t r0=svc_0x32(*arg0,r1,arg2,static_cast<uint32_t>(arg3)); if(r0<0) return r0; *arg5=static_cast<uint32_t>(arg3); *arg6=static_cast<uint16_t>(arg4); return static_cast<int32_t>(arg1);
}
