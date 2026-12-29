// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0035be88(uint32_t arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_002a5dd4(uint32_t arg0);
extern void FUN_00352d28(void* arg0, uint32_t arg1);
extern void* FUN_002a5b88(uint32_t arg0, uint32_t arg1);
extern void* FUN_0029ff4c(void* arg0);
extern void FUN_00287f9c(void* arg0, void* arg1, void* arg2);
extern void FUN_0034f998(void* arg0, uint32_t arg1, void* arg2, void* arg3, uint32_t arg4, float arg5, uint32_t arg6, uint32_t arg7);
extern void FUN_0034fab4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t* g_ptr_00352d24;
extern float* g_ptr_00352d20;
extern "C" void Auto_00352bf4(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, float arg4, uint32_t arg5, uint32_t arg6) __asm__("Auto_00352bf4");
extern "C" void Auto_00352bf4(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3, float arg4, uint32_t arg5, uint32_t arg6) {
uint8_t* s=(uint8_t*)arg0; uint32_t idx=arg1; if(*(uint32_t*)(s+0xE8)<=idx){FUN_0035be88(0,0,0,0); return;} uint32_t saved=*g_ptr_00352d24; float oldf=*g_ptr_00352d20; FUN_002a5dd4(*(uint32_t*)(s+0x108)); *g_ptr_00352d20=*(float*)(s+0x10C); uint32_t r6=idx*9u; uint8_t* base=*(uint8_t**)(s+0xE4); if(*(base + r6*4u)!=0){FUN_00352d28(arg0,idx);} uint32_t v10=*(uint32_t*)(s+0x10); void* obj=FUN_002a5b88(0x24u,4u); if(obj!=0){obj=FUN_0029ff4c(obj); if(obj!=0){FUN_00287f9c((void*)(v10+4u),(void*)(v10+8u),(uint8_t*)obj+4);}} else {obj=0;} v10=*(uint32_t*)(s+0x10); FUN_0034f998((void*)(base + r6*4u), v10, obj, arg2, arg3, arg4, arg6, v10); FUN_0034fab4((void*)(*(uint8_t**)(s+0xE4) + r6*4u), *(uint32_t*)(s+0x10), arg5, arg6); FUN_002a5dd4(saved); *g_ptr_00352d20=oldf;
}
