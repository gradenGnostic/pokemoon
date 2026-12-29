// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_ptr(void);
uint32_t svc_0x32(uint32_t,uint32_t,uint32_t);
extern "C" int32_t Auto_002613bc(uint32_t* arg0, uint8_t* arg1) __asm__("Auto_002613bc");
extern "C" int32_t Auto_002613bc(uint32_t* arg0, uint8_t* arg1) {
uint8_t* t=(uint8_t*)get_thread_ptr(); *(uint32_t*)(t+0x80)=0x001A0000; uint32_t r0=svc_0x32(*(uint32_t*)arg0,0x001A0000,0); if((int32_t)r0<0) return (int32_t)r0; *arg1=t[0x88]; return *(int32_t*)(t+0x84);
}
