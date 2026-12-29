// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_pointer();
extern uint32_t G_0016b1a8;
int32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_0016b170(int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0016b170");
extern "C" int32_t Auto_0016b170(int32_t* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3) {
void*tp=get_thread_pointer();uint8_t*p=(uint8_t*)tp+0x80;*(uint32_t*)p=G_0016b1a8;*(uint32_t*)(p+4)=arg2;*(uint32_t*)(p+8)=arg3;int32_t res=svc_0x32((uint32_t)*arg0);if((res&0x80000000)==0){*arg1=*(uint32_t*)(p+8);res=*(int32_t*)(p+4);}return res;
}
