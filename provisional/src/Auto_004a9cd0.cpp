// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_0x4A9020(void*,uint16_t);
uint32_t sub_0x4A6990(int32_t,uint16_t,uint32_t);
extern "C" uint16_t Auto_004a9cd0(void* arg0, uint32_t arg1, int32_t arg2) __asm__("_ZNK8Savedata9ZukanData20GetLocalGetCompCountEN8PokeTool10ExtendData9LocalAreaEPKS2_");
extern "C" uint16_t Auto_004a9cd0(void* arg0, uint32_t arg1, int32_t arg2) {
uint16_t count=0; for(uint32_t id=1;id<=802;++id){ if(!sub_0x4A9020(arg0,(uint16_t)id)) continue; if(!sub_0x4A6990(arg2,(uint16_t)id,arg1)) continue; if(arg1==1&&((uint16_t)id==801||(uint16_t)id==802)) continue; ++count; } return count;
}
