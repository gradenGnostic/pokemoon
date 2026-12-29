// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001461d0(uint32_t arg0, int32_t arg1, int32_t arg2) __asm__("Auto_001461d0");
extern "C" uint32_t Auto_001461d0(uint32_t arg0, int32_t arg1, int32_t arg2) {
if (arg1!=0){ uint32_t ip=*(uint32_t*)((uint8_t*)arg1+4); return ((uint32_t(*)(uint32_t,uint32_t,uint32_t))ip)(arg0,(uint32_t)arg1,arg2); } if (arg2!=0){ uint32_t r1=*(uint32_t*)((uint8_t*)arg2+4); uint32_t ip=*(uint32_t*)((uint8_t*)r1+4); return ((uint32_t(*)(uint32_t,uint32_t,uint32_t))ip)(arg0,r1,arg2); } return *(const uint32_t*)(uintptr_t)0x001461F4;
}
