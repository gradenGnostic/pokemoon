// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer(void);
int32_t svc_0x32(uint32_t);
extern uint32_t DAT_00170264;
extern uint32_t* DAT_00170268;
extern "C" uint32_t Auto_00170214(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint8_t arg6) __asm__("Auto_00170214");
extern "C" uint32_t Auto_00170214(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint8_t arg6) {
void* tp=get_thread_pointer(); uint32_t* r4=(uint32_t*)((uint8_t*)tp+0x80); uint32_t* r8=r4+1; r8[0]=arg1; r8[1]=arg2; r8[2]=arg3; r8[3]=arg4; r8[4]=arg5; *((uint8_t*)r4+0x18)=arg6; *((uint32_t*)((uint8_t*)r4+0x20))=arg0; *((uint32_t*)((uint8_t*)r4+0x1c))=0u; r4[0]=DAT_00170264; uint32_t* g=DAT_00170268; int32_t r0=svc_0x32(*g); if (r0<0) return (uint32_t)r0; return r4[1];
}
