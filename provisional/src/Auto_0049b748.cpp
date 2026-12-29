// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0049b748(void* arg0, void* arg1, void* arg2) __asm__("Auto_0049b748");
extern "C" void Auto_0049b748(void* arg0, void* arg1, void* arg2) {
void* r4=arg1; void* r5=arg2; void* r1=*reinterpret_cast<void**>(0x0049B7B8); void* r0=reinterpret_cast<void*(*)(void*,void*,uint32_t,uint32_t)>(0x100050)(arg0,r1,0x10,4); float s0=*reinterpret_cast<float*>(0x0049B7BC); for (int i=0;i<16;i++) *reinterpret_cast<float*>((uint8_t*)r0+i*4)=s0; r1=r4; void* r2=r5; reinterpret_cast<void(*)(void*,void*,void*)>(0x1091cc)(r0,r1,r2);
}
