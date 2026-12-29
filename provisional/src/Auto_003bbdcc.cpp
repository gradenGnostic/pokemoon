// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t sub_169280(uint8_t*,int16_t*);
void sub_3ba748(void);
extern uint8_t g_003bbdcc_vtable[];
extern "C" uint8_t* Auto_003bbdcc(uint8_t* arg0, void* arg1, int32_t arg2, int16_t* arg3, float arg4) __asm__("Auto_003bbdcc");
extern "C" uint8_t* Auto_003bbdcc(uint8_t* arg0, void* arg1, int32_t arg2, int16_t* arg3, float arg4) {
uint8_t* self=arg0;
*(uint8_t*)(self+4)=0;
*(uint32_t*)(self+0x10)=0;
*(void**)(self+0xc)=g_003bbdcc_vtable;
*(uint32_t*)(self+0x14)=0;
*(uint32_t*)(self+0x18)=0;
*(uint32_t*)(self+0x1c)=0;
*(uint32_t*)(self+0x24)=0;
*(void**)self=arg1;
*(float*)(self+0x20)=arg4;
*(uint8_t*)(self+8)=(uint8_t)arg2;
void* a=*(void**)arg1;
void* allocated=((void*(*)(void*,uint32_t,uint32_t))(*(void***)a)[0])(a,0x8a00,4);
*(void**)(self+0x14)=allocated;
int32_t res=sub_169280(self+0x10,arg3);
uint8_t flag=(res>=0)?1:0;
*(uint8_t*)(self+4)=flag;
if(res<0 && arg2==0) sub_3ba748();
return self;
}
