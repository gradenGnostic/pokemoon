// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t FUN_0019d570(void*);
extern "C" int32_t FUN_001c8d7c(void*, void*);
extern "C" void Auto_001de8a0(void* arg0, int32_t arg1) __asm__("Auto_001de8a0");
extern "C" void Auto_001de8a0(void* arg0, int32_t arg1) {
if(FUN_0019d570(arg0)!=0){ if(FUN_001c8d7c(arg0,(void*)((uint8_t*)arg0+0x10))!=0){ *(uint8_t*)((uint8_t*)arg0+0xd)=1; } }
}
