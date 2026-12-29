// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t DAT_00259838;
uint32_t DAT_0025983C;
uint32_t DAT_00259840;
uint32_t DAT_00259844;
uint32_t DAT_00259848;
uint32_t DAT_0025984C;
uint32_t DAT_00259850;
uint32_t DAT_00259854;
uint32_t DAT_00259858;
int32_t FUN_0010694c(void);
uint32_t FUN_0025c24c(void*, uint32_t);
uint32_t FUN_0025a770(void*);
uint32_t FUN_00106378(void*);
uint32_t FUN_0025a474(void*);
uint32_t FUN_00259e68(void);
uint32_t FUN_0025b47c(void);
uint32_t FUN_001745fc(uint32_t, uint32_t, uint32_t);
extern "C" uint32_t Auto_002597a4() __asm__("Auto_002597a4");
extern "C" uint32_t Auto_002597a4() {
uint8_t* r4=reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(DAT_00259838)); if(*r4!=0) return DAT_0025983C; int32_t r0=(int32_t)FUN_0010694c(); if(r0<0) return (uint32_t)r0; r0=(int32_t)FUN_0025c24c(reinterpret_cast<void*>(static_cast<uintptr_t>(DAT_00259840)),0); if(r0<0) return (uint32_t)r0; uint8_t* p=reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(DAT_00259844)); int8_t r1v=(int8_t)p[0xc0]; uint8_t* p2=reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(DAT_00259848)); r4[4]=(uint8_t)r1v; FUN_0025a770(p2); FUN_00106378(reinterpret_cast<void*>(static_cast<uintptr_t>(DAT_0025984C))); FUN_0025a474(p2); FUN_00259e68(); FUN_0025b47c(); FUN_001745fc(DAT_00259858,DAT_00259854,DAT_00259850); r4[1]=0; r4[2]=0; r4[3]=0; r4[5]=1; r4[0]=1; return 0;
}
