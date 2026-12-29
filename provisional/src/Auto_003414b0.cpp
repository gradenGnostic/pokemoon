// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341CD4(void* arg0);
uint32_t FUN_00301170(void* arg0);
void* FUN_001089D0(void* arg0, int32_t arg1);
void FUN_00301B1C(void* arg0, void* arg1);
extern "C" void Auto_003414b0(void* arg0, void* arg1, uint32_t* arg2, void* arg3, void* arg4) __asm__("Auto_003414b0");
extern "C" void Auto_003414b0(void* arg0, void* arg1, uint32_t* arg2, void* arg3, void* arg4) {
uint32_t local[2];
FUN_00341CD4((void*)local);
uint32_t len=FUN_00301170(arg4);
void* buf=FUN_001089D0(arg1,(int32_t)(len+1));
if(buf!=0){
FUN_00301B1C(buf,arg4);
*(uint32_t*)arg2=len;
*(void**)arg3=buf;
}else{
local[0]=local[0]|0x40;
}
*(uint32_t*)arg0=local[0];
*((uint32_t*)arg0+1)=local[1];
}
