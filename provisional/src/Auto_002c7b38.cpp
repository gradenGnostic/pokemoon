// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void sub_4375f0(void*, uint32_t, uint16_t, uint8_t);
extern "C" void sub_31ebdc(void*, uint32_t, uint32_t);
extern "C" void sub_4389fc(void*, uint32_t, uint32_t, uint32_t);
extern "C" void Auto_002c7b38(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_002c7b38");
extern "C" void Auto_002c7b38(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3) {
uint8_t* self=(uint8_t*)arg0; uint8_t* obj=*(uint8_t**)(self+4); uint8_t r6=obj[0x6c]; uint32_t r8=*(uint32_t*)(obj+0x3c); uint16_t r5=*(uint16_t*)(obj+0x60); if (r6<0x1e) { uint8_t* o2=*(uint8_t**)(obj+4); sub_4375f0(o2,r8,r5,r6); return; } if (!(self[0x63]==1 || self[0x64]==1) && self[0x65]==1) { r5=obj[0x62]; } else { uint8_t t=obj[0x30]; if (t==5 || t==7) r5=obj[0x62]; else r5=0; } uint32_t r7=(uint32_t)r6-0x1e; if (!(self[0x63]==1 || self[0x64]==1) && self[0x65]==1) r5=obj[0x62]; uint8_t t2=obj[0x30]; if (t2==5) { uint8_t* p=*(uint8_t**)(obj+8); uint32_t idx=r7+(uint32_t)r5*6u; sub_4389fc(p,idx,r8,1); return; } if (t2==7) { uint8_t* p=*(uint8_t**)(obj+8); uint32_t idx=r7+(uint32_t)r5*6u; sub_4389fc(p,idx,r8,0); return; } if (t2<8) { uint8_t* p=*(uint8_t**)(obj+0x14); sub_31ebdc(p,r7,r8); return; }
}
