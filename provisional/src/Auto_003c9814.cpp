// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00483fb0(void*);
extern "C" void* FUN_00357708(int32_t);
extern "C" uint32_t FUN_003fb084(void*,void*,uint32_t);
extern "C" void Auto_003c9814(void* arg0, uint32_t* arg1) __asm__("Auto_003c9814");
extern "C" void Auto_003c9814(void* arg0, uint32_t* arg1) {
uint8_t* s=(uint8_t*)arg0; uint32_t* a=(uint32_t*)arg1; uint32_t i=0; while (1) { uint32_t st=a[0]; uint32_t en=a[1]; uint32_t n=(en-st)/12u; if (i>=n) break; FUN_00483fb0((void*)(uintptr_t)(st+i*12u)); ++i; } int32_t sz=(int32_t)(*(uint32_t*)(s+0x38)-*(uint32_t*)(s+0x34))>>3; if (sz==0) { *(uint32_t*)(s+0x14)=2; return; } void* p=FUN_00357708(sz); uint32_t f=*(uint32_t*)((uint8_t*)p+0x1a0); if (f==0 || FUN_003fb084((void*)(uintptr_t)f,(void*)(s+0x34),2)==0) *(uint32_t*)(s+0x14)=3;
}
