// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_002210e8(void*, int32_t*, uint32_t, uint32_t*, int32_t);
extern "C" void* Auto_001d0a98(void* arg0, int32_t* arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_001d0a98");
extern "C" void* Auto_001d0a98(void* arg0, int32_t* arg1, uint32_t arg2, int32_t arg3) {
if(arg2==0) return (void*)0; return FUN_002210e8((void*)((uint8_t*)arg0+0x54),arg1,0,&arg2,arg3);
}
