// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* g_002ab100;
uint32_t g_002ab104;
float g_002ab108;
float g_002ab10c;
void FUN_00100050(void*, uint32_t, uint32_t, uint32_t);
extern "C" uint32_t* Auto_002ab0b0(uint32_t* arg0) __asm__("Auto_002ab0b0");
extern "C" uint32_t* Auto_002ab0b0(uint32_t* arg0) {
uint8_t* X=(uint8_t*)arg0;
*(void**)X=g_002ab100;
*(uint32_t*)(X+4)=0;
FUN_00100050(X+8,g_002ab104,16,4);
float s0=g_002ab108;
float s1=g_002ab10c;
*(float*)(X+72)=s0;
float* p=(float*)(X+76);
p[0]=s0;
p[1]=s1;
*(float*)(X+84)=s1;
*(uint8_t*)(X+88)=0;
*(uint8_t*)(X+89)=1;
return arg0;
}
