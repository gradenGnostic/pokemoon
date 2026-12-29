// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
extern uint32_t G_0016b16c;
int32_t svc_0x32(uint32_t);
extern "C" uint32_t Auto_0016b134(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_0016b134");
extern "C" uint32_t Auto_0016b134(uint32_t* arg0, uint32_t* arg1) {
void*tp=get_thread_pointer();uint8_t*p=(uint8_t*)tp+0x80;*(uint32_t*)p=G_0016b16c;*(uint32_t*)(p+4)=arg1[0];*(uint32_t*)(p+8)=arg1[1];*(uint32_t*)(p+12)=arg1[2];int32_t res=svc_0x32((uint32_t)*arg0);if(res>=0)res=*(int32_t*)(p+4);return (uint32_t)res;
}
