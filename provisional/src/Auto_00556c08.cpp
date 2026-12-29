// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00556c08(void* arg0, float arg1, int32_t arg2) __asm__("Auto_00556c08");
extern "C" void Auto_00556c08(void* arg0, float arg1, int32_t arg2) {
int32_t r2=((int32_t*)arg0)[3];
int32_t r3=((int32_t*)arg0)[2];
float s1=((float*)arg0)[1];
if(r2<r3){
float s3=(float)r2;
float s2=((float*)arg0)[0];
float s4=(float)r3;
s1=s1-s2;
s3=s1*s3;
s1=s3/s4;
s1=s1+s2;
}
((float*)arg0)[0]=s1;
((float*)arg0)[1]=arg1;
((int32_t*)arg0)[2]=arg2;
((int32_t*)arg0)[3]=0;
}
