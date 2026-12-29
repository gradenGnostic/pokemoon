// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_2fe954(void*,uint32_t);
uint32_t sub_407a9c(uint32_t);
int32_t sub_3d4ad4(void*,uint32_t,uint8_t,uint32_t*,uint32_t,uint32_t);
void sub_108b84(void*,uint32_t,uint32_t);
void sub_35be88(uint32_t,uint32_t,uint32_t,uint32_t);
extern "C" void Auto_003cf970(void* arg0, uint32_t arg1) __asm__("Auto_003cf970");
extern "C" void Auto_003cf970(void* arg0, uint32_t arg1) {
uint8_t* self=(uint8_t*)arg0; uint32_t* slots=(uint32_t*)(self+0x0c); uint32_t sb=0; int32_t found=-1; for(uint32_t i=0;i<2;i++){ if(slots[i]==arg1){ found=(int32_t)i; sb=slots[i]; break; } } if(found<0){ sub_35be88(0,0,0,0); return; } if(sb==0){ sub_35be88(0,0,0,0); return; } *(uint8_t*)(sb+0x826)=1; uint32_t count=*(uint32_t*)(arg1+0x820); uint8_t* r7=self+0x2638; if(found==0){ uint8_t* sl=self+0x4c54; sub_2fe954(sl,0x2000); uint32_t r6=0; if(count>0){ while(r6<count){ uint32_t out=0; if(sub_3d4ad4((void*)(uintptr_t)sb,r6,0,&out,(uint32_t)(uintptr_t)r7,0x2000)!=0){ if(sub_407a9c(*(uint32_t*)(self+8))!=out){ sub_108b84(sl,(uint32_t)(uintptr_t)r7,0x2000); break; } } r6++; } } void** obj=*(void***)(self+0x14); if(obj){ void (**vt)(void*,void*,void*)=(void(**)(void*,void*,void*))obj[0]; vt[0](obj,self,sl); } return; } uint8_t* sl=self+0x9270; uint32_t fp=0x2000; sub_2fe954(sl,fp); uint32_t r6=0; if(count>0){ while(r6<count){ uint32_t out=0; if(sub_3d4ad4((void*)(uintptr_t)sb,r6,1,&out,(uint32_t)(uintptr_t)r7,fp)!=0){ if(sub_407a9c(*(uint32_t*)(self+8))!=out){ sub_108b84(sl,(uint32_t)(uintptr_t)r7,fp); break; } } r6++; } } void** obj=*(void***)(self+0x14); if(obj){ void (**vt)(void*,void*,void*,void*)=(void(**)(void*,void*,void*,void*))obj[0]; vt[1](obj,self,self+0x6c54,sl); } return;
}
