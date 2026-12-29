// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* getThreadPointer();
extern "C" int32_t svc_0x32(uint32_t);
extern uint32_t G_00264E7C_const;
extern "C" uint32_t Auto_00264e7c(uint32_t* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_00264e7c");
extern "C" uint32_t Auto_00264e7c(uint32_t* arg0, uint32_t arg1, int32_t arg2) {
uint8_t* tls=(uint8_t*)getThreadPointer(); uint8_t* r4=tls+0x80; *(uint32_t*)r4=G_00264E7C_const; *(uint32_t*)(r4+0x04)=(uint32_t)arg2; uint32_t r2=(uint32_t)arg2; r2=0x0A|(r2<<4); *(uint32_t*)(r4+0x0C)=arg1; *(uint32_t*)(r4+0x08)=r2; uint32_t handle=*arg0; int32_t r0=svc_0x32(handle); if(r0<0) return (uint32_t)r0; return *(uint32_t*)(r4+0x04);
}
