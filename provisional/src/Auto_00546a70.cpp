// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* f_0x190d98(int32_t);
extern "C" void* f_0x190d9c(uint32_t);
extern "C" void f_0x100050(void*, void*, uint32_t, int32_t);
extern int32_t g_count_00546a70;
extern uint32_t g_constA_00546a70;
extern uint32_t g_constB_00546a70;
extern void* g_unknown_00546a70;
extern "C" void Auto_00546a70(void* arg0) __asm__("Auto_00546a70");
extern "C" void Auto_00546a70(void* arg0) {
int32_t r5=g_count_00546a70; if(r5==-1){ void* r0=f_0x190d98(-12); if(r0){ *(uint32_t*)r0=20; *(int32_t*)((uint8_t*)r0+4)=-1; f_0x100050((uint8_t*)r0+8,g_unknown_00546a70,20,-1); } } uint32_t count=(uint32_t)g_count_00546a70; void* arr=f_0x190d9c(count*20U); *(void**)((uint8_t*)arg0+8)=arr; count=(uint32_t)g_count_00546a70; for(uint32_t i=0;i<count;++i){ uint32_t* elem=(uint32_t*)((uint8_t*)arr+i*20U); if(elem){ elem[0]=g_constA_00546a70; elem[1]=*(uint32_t*)((uint8_t*)arg0+0x24); ((uint8_t*)elem)[8]=*(uint8_t*)((uint8_t*)arg0+0x28); elem[3]=*(uint32_t*)((uint8_t*)arg0+0x2c); ((uint8_t*)elem)[16]=*(uint8_t*)((uint8_t*)arg0+0x30); elem[0]=g_constB_00546a70; } }
}
