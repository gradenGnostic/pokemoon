// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00100050(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern void FUN_00350f58(void* arg0, uint32_t arg1);
extern void FUN_00350d4c(void* arg0, uint32_t arg1);
extern void FUN_0027758c(void* arg0);
extern uint32_t g_lit_00350bb4;
extern uint32_t g_lit_00350bb8;
extern uint32_t g_lit_00350bbc;
extern float g_lit_00350bc0;
extern uint8_t* g_ptr_00350bc4;
extern float* g_ptr_00350bc8;
extern float g_lit_00350bcc;
extern float g_lit_00350bd0;
extern float g_lit_00350bd4;
extern float g_lit_00350bd8;
extern float g_lit_00350bdc;
extern float g_lit_00350be0;
extern "C" void* Auto_00350b14(void* arg0) __asm__("Auto_00350b14");
extern "C" void* Auto_00350b14(void* arg0) {
void* s=FUN_00100050(arg0,g_lit_00350bb4,0xB8u,2u); FUN_00350f58(s,g_lit_00350bb8); FUN_00350d4c(s,g_lit_00350bbc); FUN_00350f58((uint8_t*)s+0xB8,g_lit_00350bb8); FUN_00350d4c((uint8_t*)s+0xB8,g_lit_00350bbc); *(float*)((uint8_t*)s+0x178)=g_lit_00350bc0; *(float*)((uint8_t*)s+0x17C)=g_lit_00350bc0; *(float*)((uint8_t*)s+0x180)=g_lit_00350bc0; if(*g_ptr_00350bc4==0){FUN_0027758c((void*)g_ptr_00350bc8); g_ptr_00350bc8[0]=g_lit_00350be0; g_ptr_00350bc8[1]=g_lit_00350bdc; g_ptr_00350bc8[2]=g_lit_00350bd8; g_ptr_00350bc8[3]=g_lit_00350bd4; g_ptr_00350bc8[4]=g_lit_00350bd0; g_ptr_00350bc8[5]=g_lit_00350bcc; *g_ptr_00350bc4=1;} return s;
}
