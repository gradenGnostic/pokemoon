// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_001e82e4(int32_t, int32_t);
extern "C" void FUN_001f77b8(void*, void*);
extern "C" void FUN_00100050(void*, void*, uint32_t, uint32_t);
extern "C" void FUN_00100f1c(void*, void*, uint32_t, uint32_t);
extern uint8_t G_0022dba4_src1[];
extern uint8_t G_0022dba4_src2[];
extern "C" void Auto_0022dba4(void* arg0, int32_t arg1) __asm__("Auto_0022dba4");
extern "C" void Auto_0022dba4(void* arg0, int32_t arg1) {
void* r0=FUN_001e82e4(arg1,0);
if(r0!=0){
FUN_001f77b8(arg0,r0);
}else{
uint8_t buf[0xB0];
FUN_00100050(buf,G_0022dba4_src1,0xB0,1);
FUN_001f77b8(arg0,buf);
(void)((uint8_t*)arg0)[4];
FUN_00100f1c(buf,G_0022dba4_src2,0xB0,1);
}
}
