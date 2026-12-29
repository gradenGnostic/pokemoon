// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer(void);
int32_t svc_0x32(uint32_t);
extern uint32_t* DAT_001700a0;
extern "C" int32_t Auto_00170068(uint32_t* arg0) __asm__("Auto_00170068");
extern "C" int32_t Auto_00170068(uint32_t* arg0) {
void* tp=get_thread_pointer(); uint32_t* r4=(uint32_t*)((uint8_t*)tp+0x80); r4[0]=0x000b0000u; uint32_t* g=DAT_001700a0; int32_t r0=svc_0x32(*g); if (r0<0) return r0; *(uint32_t*)arg0=r4[3]; return (int32_t)r4[1];
}
