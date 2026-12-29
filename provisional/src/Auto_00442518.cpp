// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* Func_4a7d6c(void*,uint32_t,uint32_t*);
uint32_t Func_36dcd0(uint32_t,uint32_t);
uint32_t* Func_4a7e00(void*,uint32_t,uint32_t*);
extern "C" int32_t Auto_00442518(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN8Savedata6MyItem3SubEtt");
extern "C" int32_t Auto_00442518(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t count=0;
void* p=Func_4a7d6c(arg0,arg1,&count);
if (p == 0) return 0;
uint32_t val=*reinterpret_cast<uint32_t*>(p);
if ((val & 0x3FFu) != arg1) return 0;
if (arg2 > ((val >> 10) & 0x3FFu)) return 0;
uint32_t t=(val >> 20) | (val << 12);
t -= arg2 << 22;
val=(t >> 12) | (t << 20);
*reinterpret_cast<uint32_t*>(p)=val;
if (((val >> 10) & 0x3FFu) == 0u) {
 val &= ~0x40000000u;
 *reinterpret_cast<uint32_t*>(p)=val;
}
uint32_t pocket=Func_36dcd0(arg1,0xBu);
uint32_t* arr=Func_4a7e00(arg0,pocket,&count);
uint32_t n=count;
if (n > 1u) {
 for (uint32_t i=0u; i < n - 1u; ++i) {
  uint32_t j=i + 1u;
  while (j < n) {
   uint32_t vali=arr[i];
   if (((vali << 12) >> 22) == 0u) {
    uint32_t* pj=&arr[j];
    uint32_t valj=*pj;
    arr[i]=valj;
    *pj=vali;
   }
   ++j;
  }
 }
}
return 1;
}
