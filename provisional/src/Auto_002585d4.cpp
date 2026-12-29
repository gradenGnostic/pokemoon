// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_002585d0(void*);
uint32_t FUN_0025865c(void*);
extern "C" void* Auto_002585d4(int32_t arg0) __asm__("Auto_002585d4");
extern "C" void* Auto_002585d4(int32_t arg0) {
uint8_t* p=reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0)); uint8_t* r6=p+0x160; FUN_002585d0(r6); uint8_t i=0; while(i<16){ uint16_t r1=*reinterpret_cast<uint16_t*>(p+(i<<1)+6); if(r1==1){ uint32_t r5=i+1; uint32_t call_result=FUN_0025865c(r6); if(r5==0) return reinterpret_cast<void*>(static_cast<uintptr_t>(call_result)); uint8_t* ip=p+(r5<<1); *reinterpret_cast<uint16_t*>(ip+4)=0; uint8_t* r0ptr=p+r5*24; *reinterpret_cast<uint16_t*>(r0ptr+0x28)=0; *reinterpret_cast<uint32_t*>(r0ptr+0x30)=0; *reinterpret_cast<uint32_t*>(r0ptr+0x34)=0; return reinterpret_cast<void*>(r0ptr); } i=(uint8_t)(i+1); } return reinterpret_cast<void*>(r6);
}
