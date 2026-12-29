// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0029df10(uint32_t* arg0, void* arg1) __asm__("Auto_0029df10");
extern "C" void Auto_0029df10(uint32_t* arg0, void* arg1) {
uint32_t* out=(uint32_t*)arg0; void* in=arg1; out[0]=0; out[1]=0; out[2]=0; out[3]=0; reinterpret_cast<void(*)(void*,void*,uint32_t,uint32_t)>(0x00287B34ULL)(in, (void*)*(uint32_t*)(0x0029DFACULL), *(uint32_t*)(0x0029DFA8ULL), 1); out[0]=(uint32_t)(uintptr_t)in; uint16_t count=*(uint16_t*)((uint8_t*)in+0x10); uint32_t off=*(uint16_t*)((uint8_t*)in+0x06); void* cur=(void*)((uint8_t*)in+off); uint32_t ipval=count>0 ? *(uint32_t*)(0x0029DFB0ULL) : 0; uint32_t i=0; if(count>0){ while(true){ uint32_t val=*(uint32_t*)cur; uint32_t val2=val+ipval; if(val2==0) out[3]=(uint32_t)(uintptr_t)cur; else if(val2==0x10000) out[1]=(uint32_t)(uintptr_t)cur; else if(val2==0xC0000) out[2]=(uint32_t)(uintptr_t)cur; uint32_t noff=*(uint32_t*)((uint8_t*)cur+4); i++; cur=(void*)((uint8_t*)cur+noff); if(!((uint32_t)count>i)) break; } }
}
