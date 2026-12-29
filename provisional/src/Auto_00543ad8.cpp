// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_001bb798(uint32_t);
void* FUN_00589864(void*, void*);
void FUN_0018e3e0(void*, void*, void*, void*, int32_t, void*, int32_t);
int32_t FUN_00483fb0(void*);
void FUN_001824ac(void*, void*, void*, int32_t);
void FUN_00240c90(void*, void*);
extern uint32_t g_default;
extern uint32_t g_fail;
extern void* g_assert0;
extern void* g_assert1;
extern void* g_assert2;
extern "C" void Auto_00543ad8(void* arg0, uint32_t arg1, void* arg2, void* arg3, void* arg4) __asm__("Auto_00543ad8");
extern "C" void Auto_00543ad8(void* arg0, uint32_t arg1, void* arg2, void* arg3, void* arg4) {
void* result=arg0; void* p3=arg2; void* p3_end=(uint8_t*)arg2+0x80; void* p4=arg3; void* p5=arg4; if(p4==0 || p4==p3_end){ uint32_t t=*(uint32_t*)((uint8_t*)p3+0x58); t>>=0x16; void* a=(uint8_t*)FUN_001bb798(t)+0x10; uint8_t flag=1; void* obj=FUN_00589864(a,&flag); uint32_t w0=*(uint32_t*)p5; uint32_t w1=*(uint32_t*)((uint8_t*)p5+4); uint32_t sp18[2]; sp18[0]=w0; sp18[1]=w1; void* r1val=*(void**)((uint8_t*)obj+0x14); uint8_t byte=*(uint8_t*)((uint8_t*)p3+0x84); uint32_t out[3]; FUN_0018e3e0(out,r1val,p3,(uint8_t*)p3+0x80,1,sp18,byte); int32_t status=FUN_00483fb0(out); if(status==0){ uint32_t* r=(uint32_t*)result; r[0]=out[0]; r[1]=out[1]; r[2]=out[2]; return; } if(p4==p3_end){ uint32_t tmp=g_default; FUN_00240c90(result,&tmp); return; } } if(p4==0){ uint32_t tmp=g_default; FUN_00240c90(result,&tmp); return; } FUN_001824ac(g_assert2,g_assert1,g_assert0,0); uint32_t tmp2=g_fail; FUN_00240c90(result,&tmp2);
}
