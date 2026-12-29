// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_0048ee3c(void*, uint32_t);
extern "C" void* FUN_00310cec(void*, uint32_t);
extern "C" void* FUN_004b499c(uint32_t, void*, uint32_t);
extern "C" uint32_t FUN_004995f4(void*, uint32_t);
extern "C" uint32_t FUN_00499e3c(void*, uint32_t, uint32_t, uint32_t*);
extern "C" uint32_t FUN_00499f48(void*, uint32_t, uint32_t, uint32_t*);
extern "C" uint32_t FUN_0049a14c(void*, uint32_t, uint32_t, uint32_t*);
extern "C" void FUN_001048b4(uintptr_t, uint32_t, uintptr_t, int32_t, uintptr_t, void*, void*, uint32_t, uintptr_t, uint32_t, uint32_t, float, float, float, float, int32_t, uint32_t, uintptr_t, uint32_t);
extern "C" void Auto_00452b0c(void* arg0) __asm__("Auto_00452b0c");
extern "C" void Auto_00452b0c(void* arg0) {
void* r7=(void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)arg0+0xa0); r7=(void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)r7+8); void* r4=(void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)arg0+0x60); void* localA=FUN_0048ee3c(r4,0); uint32_t localB=*(const uint32_t*)FUN_00310cec(r4,0); void* allocated=FUN_004b499c(0x100,(void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)r7+8),1u); *(void**)((uint8_t*)arg0+0xf4)=allocated; uintptr_t global_sb=*(const uintptr_t*)(const void*)0x00452DFC; uintptr_t global_arr=*(const uintptr_t*)(const void*)0x00452E00; for(uint32_t i=0;i<8;++i){uint32_t idx=*(const uint32_t*)(global_arr+i*4); uint32_t r6=FUN_004995f4(localA,idx); uint32_t* base=(uint32_t*)allocated; base[i*8+0]=r6; base[i*8+1]=FUN_00499e3c(localA,r6,0x4d,&localB); base[i*8+2]=FUN_00499f48(localA,r6,0x4f,&localB); base[i*8+3]=FUN_0049a14c(localA,r6,0x55,&localB); const uint32_t* g=(const uint32_t*)(global_sb+i*16); base[i*8+4]=g[0]; base[i*8+5]=g[1]; base[i*8+6]=g[2]; base[i*8+7]=g[3];} void* r6b=(void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)arg0+0xa0); r6b=(void*)(uintptr_t)*(const uint32_t*)((const uint8_t*)r6b+8); float s16=*(const float*)(const void*)0x00452E04; void* localC=FUN_0048ee3c(*(void**)((uint8_t*)arg0+0x60),0); uintptr_t localD=*(const uintptr_t*)((const uint8_t*)r6b+8); uintptr_t cond=*(const uint32_t*)((const uint8_t*)arg0+0xf8)?*(const uintptr_t*)((const uint8_t*)*(const void**)((const uint8_t*)arg0+0xf8)+0x10):1; float s0=*(const float*)(const void*)0x00452E08; float s1=*(const float*)(const void*)0x00452E0C; float s2=*(const float*)(const void*)0x00452E10; FUN_001048b4(cond,0u,(uintptr_t)arg0+0xc8,(int32_t)-1,localD,localC,allocated,8u,cond,6u,0u,s16,s0,s1,s2,(int32_t)-1,0u,(uintptr_t)arg0+0xc8,0u);
}
