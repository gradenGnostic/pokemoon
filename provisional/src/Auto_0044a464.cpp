// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t G_44A464;
extern float C_44A464_1;
extern float C_44A464_2;
void FUN_304c04(void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t);
void FUN_3043f0(void*, uint32_t, uint32_t, int32_t);
void FUN_301b9c(void*, float, float, float, float);
extern "C" void Auto_0044a464(void* arg0, void* arg1) __asm__("Auto_0044a464");
extern "C" void Auto_0044a464(void* arg0, void* arg1) {
void* o=arg0; void* p=arg1; void* d4=*(void**)((uint8_t*)o+0xd4); void* r6=*(void**)((uint8_t*)d4+0x88); FUN_304c04(r6,2,1,0,1,0); FUN_3043f0(r6,G_44A464-1,G_44A464,-1); void* d8=*(void**)((uint8_t*)o+0xd8); float s2=*(float*)((uint8_t*)p+0x20); uint32_t i10=*(uint32_t*)((uint8_t*)p+0x10); float s1=*(float*)((uint8_t*)p+0x28); void* r0d8=*(void**)((uint8_t*)d8+0x8); float s5=C_44A464_1; float s4=*(float*)((uint8_t*)p+0x24); float s7=C_44A464_2; float s0=*(float*)((uint8_t*)r0d8+0x20); uint32_t i14=*(uint32_t*)((uint8_t*)p+0x14); s2=s2+s0; uint32_t mn=(i10<i14)?i10:i14; float s6=(float)mn; float s0mul=s4*s7; s2=s2+s1*s5; float s3=s2-s1*s6; float s1final=s4+s0mul; FUN_301b9c(r6,s0mul,s1final,s2,s3);
}
