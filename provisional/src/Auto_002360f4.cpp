// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_0x232050(int32_t);
void FUN_0x55a4f8(void*, void*, void*, void*);
void FUN_0x56a91c(void*, void*, void*, void*);
void FUN_0x55b0a4(void*, void*, void*, void*);
extern "C" void Auto_002360f4(int32_t arg0) __asm__("Auto_002360f4");
extern "C" void Auto_002360f4(int32_t arg0) {
void* r0=FUN_0x232050(arg0); if(r0) r0=*(void**)((uint8_t*)r0+0xc); uint32_t* r5=(uint32_t*)((uint8_t*)r0+0x50); void** vt=*(void***)r5; ((void(*)(void*))vt[2])(r5); int32_t r4=*(int32_t*)(arg0+0xc); uint32_t sp_local[3]; void** sp_ptr=(void**)(sp_local+1); float* sp_float=(float*)sp_local; uint32_t* out=sp_local+2; uint32_t r0v=*(uint32_t*)(r4+0x8c); *sp_ptr=(void*)r0v; *sp_float=*(float*)((uint8_t*)r0v+8); FUN_0x55a4f8((void*)out,(void*)(r4+0x7c),(void*)sp_local,(void*)sp_ptr); r0v=*(uint32_t*)(r4+0x18); *sp_ptr=(void*)r0v; *sp_float=*(float*)((uint8_t*)r0v+8); FUN_0x56a91c((void*)out,(void*)(r4+8),(void*)sp_local,(void*)sp_ptr); r0v=*(uint32_t*)(r4+0x34); sp_local[0]=r0v; *((float*)(sp_local+1))=*(float*)((uint8_t*)r0v+8); FUN_0x55b0a4((void*)out,(void*)(r4+0x24),(void*)(sp_local+1),(void*)sp_local); void** vt5=*(void***)r5; ((void(*)(void*))vt5[3])(r5);
}
