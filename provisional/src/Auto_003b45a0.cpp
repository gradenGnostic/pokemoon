// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_00175d90(void*,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
uint32_t sub_00175910(void*,uint32_t,uint32_t);
extern uint8_t g_003b462c[];
extern "C" void Auto_003b45a0(uint32_t* arg0) __asm__("Auto_003b45a0");
extern "C" void Auto_003b45a0(uint32_t* arg0) {
uint8_t* g=g_003b462c;
uint32_t* p=arg0;
if(g[1]==0){
sub_00175d90((void*)(g+4),12,31,23,0x3B,0x3B,0);
uint32_t r0=sub_00175910((void*)(g+4),12,31);
uint32_t c=*(uint32_t*)(g+8);
int64_t prod=(int64_t)(int32_t)r0*(int64_t)(int32_t)c;
uint32_t lo=(uint32_t)prod;
uint32_t hi=(uint32_t)(prod>>32);
uint32_t r2=c-1;
r2=r2+lo;
uint32_t carry=(r2<lo)?1u:0u;
uint32_t rh=hi+carry;
*(uint32_t*)(g+0x10)=r2;
*(uint32_t*)(g+0x14)=rh;
g[1]=1;
}
uint32_t lo=*(uint32_t*)(g+0x10);
uint32_t hi=*(uint32_t*)(g+0x14);
p[0]=lo;p[1]=hi;
}
