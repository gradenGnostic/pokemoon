// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* get_thread_local_pointer();
uint32_t svc_0x32(uint32_t);
extern "C" int32_t Auto_00281514(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_00281514");
extern "C" int32_t Auto_00281514(uint32_t* arg0, uint32_t* arg1) {
void* tls=get_thread_local_pointer();
*(uint32_t*)((uint8_t*)tls+0x80)=0x00060000u;
uint32_t handle=*arg0;
int32_t result=(int32_t)svc_0x32(handle);
if(result>=0){
*arg1=*(uint32_t*)((uint8_t*)tls+0x88);
result=(int32_t)*(uint32_t*)((uint8_t*)tls+0x84);
}
return result;
}
