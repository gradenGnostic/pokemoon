// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern int32_t sub_1383a4(uint32_t*, uint32_t);
extern "C" int32_t Auto_001382fc(uint32_t* arg0, uint32_t* arg1) __asm__("Auto_001382fc");
extern "C" int32_t Auto_001382fc(uint32_t* arg0, uint32_t* arg1) {
uint32_t count = arg0[0];
uint32_t cap = arg0[1];
if (count >= cap) {
  uint32_t newcap = (count >> 1) + 0x14u;
  if (newcap >= 0x7D0u) newcap = 0x7D0u;
  newcap = count + newcap;
  int32_t rc = sub_1383a4(arg0, newcap);
  if (rc != 0) return rc;
  count = arg0[0];
}
*arg1 = count;
uint32_t* base = (uint32_t*)(void*)(arg0[2]);
uint32_t* elem = base + (count * 13u);
arg0[0] = count + 1u;
elem[0]=0; elem[1]=0; elem[2]=0; elem[3]=0; elem[4]=0; elem[5]=0; elem[6]=0;
elem[7]=0; elem[8]=0; elem[9]=0; elem[10]=0; elem[11]=0; elem[12]=0;
return 0;
}
