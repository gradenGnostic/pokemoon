// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_47663c;
extern uint32_t g_476640;
extern uint32_t g_476644;
extern uint32_t* sub_4768e4(void*, uint32_t*, int32_t);
extern "C" uint32_t* Auto_00476588(uint8_t* arg0, uint32_t* arg1, int32_t arg2) __asm__("Auto_00476588");
extern "C" uint32_t* Auto_00476588(uint8_t* arg0, uint32_t* arg1, int32_t arg2) {
uint32_t l_a=g_47663c;
uint32_t l_b=g_476640;
uint32_t l_c=l_a-0x0E10000u;
uint32_t* out=arg1;
*out++=l_a;
if(arg0[0]==0u){
  *out++=l_c;
  *out++=g_476644;
  *out=l_b;
}else{
  *out++=l_c;
  uint32_t l_pack=(uint32_t)arg0[1] | ((uint32_t)arg0[2]<<8) | ((uint32_t)arg0[3]<<16) | ((uint32_t)arg0[5]<<20) | ((uint32_t)arg0[4]<<24) | ((uint32_t)arg0[6]<<28);
  *out++=l_pack;
  *out++=l_b;
  *out++=6u;
  *out++=l_b+1u;
  uint32_t l_w=*(uint32_t*)(arg0+7);
  l_w=(l_w & 0x00FFFFFFu) | ((uint32_t)arg0[10]<<24);
  *out=l_w;
  *(out+1)=l_b | ((uint32_t)((int32_t)l_b >> 18));
  out=out+1;
}
out=out+1;
if(arg2==0){
  return out;
}
{
  void* l_p=(void*)(uintptr_t)(*(uint32_t*)(arg0+0x0C)+0x7Cu);
  return sub_4768e4(l_p,out,1);
}
}
