// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_0021d84c(void*, int32_t*, uint32_t*, int32_t);
extern "C" void FUN_0021bf28(void*, int32_t*, uint32_t*, int32_t);
extern "C" void Auto_001de838(void* arg0, int32_t* arg1, uint32_t arg2, int32_t arg3, int32_t arg4) __asm__("Auto_001de838");
extern "C" void Auto_001de838(void* arg0, int32_t* arg1, uint32_t arg2, int32_t arg3, int32_t arg4) {
if(arg4!=0) FUN_0021d84c((void*)((uint8_t*)arg0+0x10),arg1,&arg2,arg3); else FUN_0021bf28((void*)((uint8_t*)arg0+0x10),arg1,&arg2,arg3);
}
