// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* sub_100050(void*,void*,uint32_t,int32_t);
extern void* g_49b3e4;
extern "C" void* Auto_0049b340(void* arg0, void* arg1) __asm__("Auto_0049b340");
extern "C" void* Auto_0049b340(void* arg0, void* arg1) {
float* dst=(float*)arg0; const float* src=(const float*)arg1; uint32_t bits[16]; for(uint32_t i=0;i<16;++i){ bits[i]=*(const uint32_t*)(const void*)(src+i); bits[i]&=0x7fffffffu; } void* r=sub_100050(dst,g_49b3e4,0x10,4); dst=(float*)r; for(uint32_t i=0;i<16;++i){ dst[i]=*(const float*)(const void*)&bits[i]; } return (void*)((unsigned char*)r+0x30);
}
