// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t f_00265d50(int32_t);
int32_t f_00264db8(void*, uint16_t, uint32_t, int32_t, uint32_t*);
int32_t f_0026673c(void*, uint16_t, uint32_t, int32_t, uint32_t*);
extern uint8_t g_00266408;
extern uint32_t g_0026640c;
extern "C" int32_t Auto_00266310(uint16_t arg0, uint32_t arg1, int32_t arg2) __asm__("Auto_00266310");
extern "C" int32_t Auto_00266310(uint16_t arg0, uint32_t arg1, int32_t arg2) {
uint8_t* base=*(uint8_t**)&g_00266408;
uint8_t* ctx;
int32_t r0v;
if(*(base+5)!=0){ ctx=base+0x18; r0v=0; }
else { ctx=0; r0v=f_00265d50(0x2b); }
uint32_t out=0;
if(r0v<0){
  uint8_t* base2=*(uint8_t**)&g_00266408;
  if(*(base2+4)!=0){ ctx=base2+0x14; r0v=0; }
  else { ctx=0; r0v=f_00265d50(0x2b); }
  if(r0v>=0){
    r0v=f_0026673c(ctx,arg0,arg1,arg2,&out);
    if(r0v>=0 && out!=(uint32_t)arg2){ r0v=f_00265d50(0x2c); }
  }
}else{
  r0v=f_00264db8(ctx,arg0,arg1,arg2,&out);
  if(r0v>=0 && out!=(uint32_t)arg2){ r0v=f_00265d50(0x2c); }
}
if(r0v<0){
  if(((int32_t)g_0026640c)>=0) g_0026640c=(uint32_t)r0v;
}
return r0v;
}
