// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* f_0x232050(void*);
extern "C" void f_0x17e9e8(void*);
extern "C" void f_0x2fe954(void*, uint32_t);
extern "C" void* f_0x108b84(void*, const void*, uint32_t);
extern "C" void* f_0x1e12d4(void*, uint32_t);
extern "C" void f_0x1e8030(void*, void*);
extern "C" void f_0x1b9e24(void*, void*);
extern "C" void f_0x240c5c(void*, void*);
extern "C" int32_t f_0x100eb6(void*, int32_t, uint32_t);
extern "C" void* f_0x301170(void*);
extern "C" void f_0x240c90(void*, void*);
extern void* g_slot_00552d70;
extern uint32_t g_failval_00552d70;
extern void* g_ip_00552d70;
extern uint32_t g_ldm0_00552d70;
extern uint32_t g_ldm1_00552d70;
extern uint8_t g_embedded_00552d70[];
extern "C" void Auto_00552d70(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, double arg4, uint8_t* arg5, float arg6, uint8_t* arg7) __asm__("Auto_00552d70");
extern "C" void Auto_00552d70(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3, double arg4, uint8_t* arg5, float arg6, uint8_t* arg7) {
uint8_t* p1=(uint8_t*)arg1; double p5=arg4; float s16=*(const float*)&p5; float s17=*(((const float*)&p5)+1); float s18=arg6; void* t0=f_0x232050(&p5); void* t0c=t0?*(void**)((uint8_t*)t0+0xc):0; uint8_t* r6=(uint8_t*)t0c+0x50; ((void(*)(void*))*(void**)(*(void**)r6+0x8))(r6); *(uint32_t*)(p1+0x70)=0; *(uint32_t*)(p1+0x68)=arg2; *(uint32_t*)(p1+0x6c)=arg3; *(uint8_t*)(p1+0x74)=1; *(float*)(p1+0x78)=s16; *(float*)(p1+0x10c)=s17; *(float*)(p1+0x3ec)=s18; *(uint32_t*)(p1+0x3f8)=0; *(uint8_t*)(p1+0x410)=1; *(void**)(p1+0x414)=arg7; *(uint8_t*)arg7=0; *(uint8_t*)(p1+0x418)=(arg5==0)?1:0; if(arg5==0){ *(uint32_t*)(p1+0x120)=0; *(uint32_t*)(p1+0x124)=0; *(uint32_t*)(p1+0x128)=0; *(uint32_t*)(p1+0x134)=0; *(uint32_t*)(p1+0x12c)=0; *(uint32_t*)(p1+0x130)=0; uint8_t* r5p=p1+0x120; *(uint32_t*)(p1+0x27c)=0; f_0x2fe954(p1+0x138,0x140); uint8_t obj[128]={0}; f_0x17e9e8(obj); void* local=r5p; void* key=g_slot_00552d70; void* inserted=((void*(*)(void*,void*,void*,int32_t))*(void**)(*(void**)obj+0x18))(obj,&local,&key,1); *(void**)(r5p+0x158)=inserted; } else { uint8_t obj[128]={0}; f_0x17e9e8(obj); void* local=arg5; void* key=g_slot_00552d70; void* inserted=((void*(*)(void*,void*,void*,int32_t))*(void**)(*(void**)obj+0x18))(obj,&local,&key,1); if(inserted!=*(void**)((uint8_t*)arg5+0x158)){ uint32_t fv=g_failval_00552d70; f_0x240c90(arg0,&fv); ((void(*)(void*))*(void**)(*(void**)r6+0xc))(r6); return; } int32_t mr=f_0x100eb6((uint8_t*)arg5+0x18,0,0x140); if(mr==0){ uint32_t fv=g_failval_00552d70; f_0x240c90(arg0,&fv); ((void(*)(void*))*(void**)(*(void**)r6+0xc))(r6); return; } void* t=f_0x301170((uint8_t*)arg5+0x18); if(t==0){ uint32_t fv=g_failval_00552d70; f_0x240c90(arg0,&fv); ((void(*)(void*))*(void**)(*(void**)r6+0xc))(r6); return; } f_0x108b84(p1+0x120,arg5,0x160); } f_0x108b84(p1+0x280,p1+0x120,0x160); void* mret=p1+0x280; void* t2=f_0x232050(mret); void* t3=*(void**)((uint8_t*)t2+0x10); void* t4=f_0x1e12d4(t3,*(uint32_t*)(p1+0x68)); void* t5=*(void**)((uint8_t*)t4+0x74); f_0x1e8030(p1+0x80,t5); uint8_t obj2[16]={0}; *(void**)(obj2+0)=g_ip_00552d70; *(uint32_t*)(obj2+4)=g_ldm0_00552d70; *(uint32_t*)(obj2+8)=g_ldm1_00552d70; *(void**)(obj2+12)=g_embedded_00552d70; f_0x1b9e24(p1,obj2); uint8_t flag=1; f_0x240c5c(arg0,&flag); ((void(*)(void*))*(void**)(*(void**)r6+0xc))(r6);
}
