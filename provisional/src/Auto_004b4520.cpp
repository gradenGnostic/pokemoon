// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_1fd27c(void*, void*, void*, uint32_t, float, void*, float, float);
extern "C" void Auto_004b4520(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) __asm__("Auto_004b4520");
extern "C" void Auto_004b4520(void* arg0, void* arg1, void* arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, uint32_t arg7) {
float f4 = *reinterpret_cast<const float*>(&arg4);
float f6 = *reinterpret_cast<const float*>(&arg6);
float f7 = *reinterpret_cast<const float*>(&arg7);
float local0 = f4;
float local2 = f6;
float local1 = f7;
void* ip = &local2;
sub_1fd27c((void*)((uint8_t*)arg0 - 0x44), arg1, arg2, arg3, local0, ip, local2, local1);
}
