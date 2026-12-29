// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053f5ec(uint8_t*, void*);
void FUN_0053f478(uint8_t*);
void FUN_0053f74c(uint8_t*);
void* FUN_00240c90(uint8_t*, void*);
void FUN_0017c1c0(void*, uint8_t, void*, uint32_t);
extern "C" void Auto_00184fec(void* arg0, int32_t* arg1, uint32_t arg2) __asm__("Auto_00184fec");
extern "C" void Auto_00184fec(void* arg0, int32_t* arg1, uint32_t arg2) {
uint8_t it[0x40]={0}; FUN_0053f5ec(it,arg0); while(true){ void* obj=*(void**)(it+8); if(obj==0) break; void** vt=*(void***)obj; int (*can)(void*)=(int(*)(void*))vt[7]; int r=can(obj); if(r==1){ if(*(int32_t*)((uint8_t*)obj+0x80)==*arg1){ uint32_t local28=arg2; void** vt2=*(void***)obj; void (*meth)(void*,void*,void*,void*)=(void(*)(void*,void*,void*,void*))vt2[5]; uint8_t sp2c=0; uint32_t sp4=0; meth(obj,&local28,&sp2c,&sp4); uint8_t r7=sp2c; if(r7!=1){ uint32_t sp8=sp4; uint8_t local30[0x40]={0}; void* ret=FUN_00240c90(local30,&sp8); uint32_t a=*(uint32_t*)ret; uint32_t b=*(uint32_t*)((uint8_t*)ret+4); uint32_t c=*(uint32_t*)((uint8_t*)ret+8); uint32_t block[3]; block[0]=a; block[1]=b; block[2]=c; FUN_0017c1c0(obj,r7,block,1); } } } FUN_0053f478(it); } FUN_0053f74c(it);
}
