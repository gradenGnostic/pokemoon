// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00301bc0(void* arg0) __asm__("_ZN3app4tool8PaneList13MakeTouchAreaEv");
extern "C" void Auto_00301bc0(void* arg0) {
void* t=arg0; uint8_t* p=(uint8_t*)t; uint32_t q; __builtin_memcpy(&q,p+8,4); uint32_t third; __builtin_memcpy(&third,(uint8_t*)(uintptr_t)q,4); uint8_t buf[16]; ((void(*)(void*,void*,uint32_t))0x0048E674)(buf,t,third); float s1,s2,s0,s4,s3; __builtin_memcpy(&s1,buf,4); __builtin_memcpy(&s2,p+0x24,4); s0=0.5f; s4=s1; s3=1.0f; s1=s1+s2*s0; s4=s4-s2*s0; __builtin_memcpy(p+0x58,&s4,4); __builtin_memcpy(p+0x5c,&s1,4); __builtin_memcpy(&s2,p+0x20,4); __builtin_memcpy(&s1,p+0x28,4); s2=s2+s1*s0; s0=s2-s3; __builtin_memcpy(p+0x60,&s0,4); uint32_t u; __builtin_memcpy(&u,p+0x14,4); float s2c=(float)u; s0=s0-s1*s2c; s0=s0+s3; __builtin_memcpy(p+0x64,&s0,4);
}
