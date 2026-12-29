// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t helper_0x1673bc(void*, uint32_t, uint32_t, uint32_t);
extern int32_t helper_0x33d254(void*, int32_t);
extern int32_t helper_0x1674ec(uint32_t, uint32_t);
extern int32_t helper_0x167458(uint32_t, uint32_t, uint32_t, int32_t, uint32_t, uint32_t);
extern int32_t helper_0x33d3d4(void*, int32_t);
extern uint32_t g_unknown_global;
extern "C" int32_t Auto_0033cc7c(void* arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_0033cc7c");
extern "C" int32_t Auto_0033cc7c(void* arg0, uint32_t arg1, int32_t arg2) {
uint8_t* p=(uint8_t*)arg0;
uint32_t t0l=p[0]|((uint32_t)p[1]<<8)|((uint32_t)p[2]<<16)|((uint32_t)p[3]<<24);
uint32_t t0h=p[4]|((uint32_t)p[5]<<8)|((uint32_t)p[6]<<16)|((uint32_t)p[7]<<24);
int32_t r=helper_0x1673bc(reinterpret_cast<void*>(g_unknown_global),arg1,t0l,t0h);
uint8_t* s=(uint8_t*)arg0+0x468;
s[0]=(uint8_t)r;s[1]=(uint8_t)(r>>8);s[2]=(uint8_t)(r>>16);s[3]=(uint8_t)(r>>24);
if(r<0){
int32_t h=helper_0x33d254(arg0,r);
if(h==2||h==9||h==7){
uint8_t* p2=(uint8_t*)arg0;
uint32_t a=p2[0]|((uint32_t)p2[1]<<8)|((uint32_t)p2[2]<<16)|((uint32_t)p2[3]<<24);
uint32_t b=p2[4]|((uint32_t)p2[5]<<8)|((uint32_t)p2[6]<<16)|((uint32_t)p2[7]<<24);
int32_t f1=helper_0x1674ec(a,b);
uint8_t* s1=(uint8_t*)arg0+0x468;
s1[0]=(uint8_t)f1;s1[1]=(uint8_t)(f1>>8);s1[2]=(uint8_t)(f1>>16);s1[3]=(uint8_t)(f1>>24);
int32_t last=f1;
if(f1>=0){
uint8_t* p8=(uint8_t*)arg0+8;
uint32_t t8l=p8[0]|((uint32_t)p8[1]<<8)|((uint32_t)p8[2]<<16)|((uint32_t)p8[3]<<24);
uint32_t t8h=p8[4]|((uint32_t)p8[5]<<8)|((uint32_t)p8[6]<<16)|((uint32_t)p8[7]<<24);
int32_t f2=helper_0x167458(a,b,arg1,arg2,t8l,t8h);
uint8_t* s2=(uint8_t*)arg0+0x468;
s2[0]=(uint8_t)f2;s2[1]=(uint8_t)(f2>>8);s2[2]=(uint8_t)(f2>>16);s2[3]=(uint8_t)(f2>>24);
last=f2;
}
int32_t h2=helper_0x33d3d4(arg0,last);
if(h2!=0)return h2;
uint8_t* p3=(uint8_t*)arg0;
uint32_t u0=p3[0]|((uint32_t)p3[1]<<8)|((uint32_t)p3[2]<<16)|((uint32_t)p3[3]<<24);
uint32_t u1=p3[4]|((uint32_t)p3[5]<<8)|((uint32_t)p3[6]<<16)|((uint32_t)p3[7]<<24);
int32_t r2=helper_0x1673bc(reinterpret_cast<void*>(g_unknown_global),arg1,u0,u1);
uint8_t* s3=(uint8_t*)arg0+0x468;
s3[0]=(uint8_t)r2;s3[1]=(uint8_t)(r2>>8);s3[2]=(uint8_t)(r2>>16);s3[3]=(uint8_t)(r2>>24);
if(r2>=0)return 0;
return helper_0x33d254(arg0,r2);
}
return h;
}
return 0;
}
