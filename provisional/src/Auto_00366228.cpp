// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t,uint32_t);
void* FUN_003641a8(void*);
void FUN_00361920(void*,void*,uint32_t);
extern "C" uint32_t Auto_00366228(int32_t* arg0, uint32_t* arg1, int32_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_00366228");
extern "C" uint32_t Auto_00366228(int32_t* arg0, uint32_t* arg1, int32_t* arg2, uint32_t arg3, uint32_t arg4) {
int32_t* p0=(int32_t*)arg0; uint32_t* p1=(uint32_t*)arg1; int32_t* p2=(int32_t*)arg2; uint32_t param4=arg3; uint32_t param5=arg4; *(uint32_t*)p1=0; void* r8=0; if(param5&1u){uint32_t sb=p1[1]; int32_t* r7=p2; uint32_t r4=param4; uint8_t* r6=(uint8_t*)p1+0x3c; if(param4>=0xc){(void)0;} uint32_t* countp=(uint32_t*)(r6+0x30); int proceed=1; if(*countp<=r4){if(r7!=0)*countp=r4+1; else{r8=0; proceed=0;}} if(proceed){void** slot=(void**)(r6+r4*4); void* existing=*slot; if(existing!=0)r8=existing; else if(r7!=0){void* alloc=FUN_00105500(0xf8,(uint32_t)(uintptr_t)r7); if(alloc==0)r8=0; else{r8=FUN_003641a8(alloc); FUN_00361920(r8,r7,sb); *slot=r8;}}}} *(void**)p0=r8; uint32_t* z=(uint32_t*)((uintptr_t)p0+4); z[0]=0; z[1]=0; z[2]=0; z[3]=0; return 0;
}
