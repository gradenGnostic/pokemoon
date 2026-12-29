// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0144a04(void*, uint32_t, uint32_t*, uint32_t);
uint32_t FUN_0534278(void);
void FUN_0144ae4(void*, uint32_t);
void FUN_0144cf8(void*);
extern "C" uint32_t Auto_00533e8c(void* arg0, uint32_t arg1, uint32_t* arg2) __asm__("Auto_00533e8c");
extern "C" uint32_t Auto_00533e8c(void* arg0, uint32_t arg1, uint32_t* arg2) {
uint32_t spval=0; void* obj=*reinterpret_cast<void**>((uint8_t*)arg0+0x30); void* r6=*reinterpret_cast<void**>(obj); uint32_t r4=0; FUN_0144a04(r6,5,&spval,0); if (FUN_0534278()!=0){ r4=1; } else { FUN_0144ae4(r6,arg1); if (FUN_0534278()!=0){ r4=1; } else { FUN_0144cf8(r6); if (FUN_0534278()!=0){ r4=1; } else if (arg2!=0){ *arg2=spval; } } } return r4;
}
