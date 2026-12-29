// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001afa84(int32_t);
void FUN_001b0088(int32_t, uint32_t*, int32_t, uint16_t*, int32_t, float, float, float, float, float);
extern "C" void Auto_0017a4b4(int32_t arg0, uint32_t* arg1, uint16_t* arg2, int32_t arg3, double arg4, double arg5, uint32_t arg6) __asm__("Auto_0017a4b4");
extern "C" void Auto_0017a4b4(int32_t arg0, uint32_t* arg1, uint16_t* arg2, int32_t arg3, double arg4, double arg5, uint32_t arg6) {
float s16=*(const float*)(const void*)&arg4,s17=*((const float*)(const void*)&arg4+1),s18=*(const float*)(const void*)&arg5,s19=*((const float*)(const void*)&arg5+1),s20=*(const float*)(const void*)&arg6;FUN_001afa84(arg0);FUN_001b0088(arg0,arg1,0,arg2,arg3,s16,s17,s19,s20,s18);
}
