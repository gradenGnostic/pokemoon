// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_2389c4(uint8_t*);
void* sub_232050(void*);
void sub_242d9c(uint8_t*,uint16_t,uint32_t);
int32_t sub_24310c(uint8_t*,int32_t*);
void sub_242d80(uint8_t*,uint32_t);
void sub_2343fc(uint8_t*,uint32_t*,uint32_t);
void sub_17944c(uint8_t*,uint8_t*);
int32_t sub_4843bc(uint8_t*,uint32_t);
void* sub_1a0ecc(uint8_t*,int32_t*,void*);
void sub_238b34(uint8_t*);
extern uint8_t g_001ff83c_base[];
extern void* g_001ff83c_value;
extern "C" void* Auto_001ff83c(uint8_t* arg0, int32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint8_t* arg4) __asm__("Auto_001ff83c");
extern "C" void* Auto_001ff83c(uint8_t* arg0, int32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint8_t* arg4) {
uint8_t local[64];
void* p232=sub_232050(sub_2389c4(local));
void* obj=0;
if(p232) obj=*(void**)((uint8_t*)p232+0xc);
obj=(void*)((uint8_t*)obj+0x50);
sub_242d9c(local,*(uint16_t*)(arg0+0x20),1);
int32_t ok=sub_24310c(local,arg1);
if(!ok){((void(*)(void*))(*(void***)obj)[3])(obj);sub_238b34(local);return (void*)0;}
sub_242d80(local,0x1f);
sub_2343fc(local,arg2,2);
sub_2343fc(local,arg3,8);
sub_17944c(local,arg4);
*(void**)(g_001ff83c_base+0x78)=g_001ff83c_value;
if(arg0[0x34] && sub_4843bc(arg0,0x10)){((void(*)(void*))(*(void***)obj)[3])(obj);void* res=sub_1a0ecc(arg0,arg1,local);sub_238b34(local);return res;}
void* res=sub_1a0ecc(arg0,arg1,local);((void(*)(void*))(*(void***)obj)[3])(obj);sub_238b34(local);return res;
}
