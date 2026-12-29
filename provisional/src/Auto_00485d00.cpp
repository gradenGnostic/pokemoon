// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const float rot_const_s2;
extern const float rot_const_s0;
extern "C" void Auto_00485d00(void* arg0, void* arg1) __asm__("Auto_00485d00");
extern "C" void Auto_00485d00(void* arg0, void* arg1) {
float* out=(float*)arg0; const uint8_t* in=(const uint8_t*)arg1; float s3=*(const float*)(in+0x18); float s1=*(const float*)(in+0x1c); float c2=rot_const_s2; float c0=rot_const_s0; out[0]=s3*c2; out[1]=s1*c0; out[2]=s3*c0; out[3]=s1*c2;
}
