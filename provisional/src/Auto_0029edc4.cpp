// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0029edc4(void* arg0, void* arg1) __asm__("Auto_0029edc4");
extern "C" void Auto_0029edc4(void* arg0, void* arg1) {
uint8_t* r4=*(uint8_t**)((uint8_t*)arg0+0xC); uint32_t baseoff=*(uint32_t*)(r4+0x10); uint8_t* arr=r4+baseoff; uint16_t count=*(uint16_t*)(r4+0xE); uint32_t i=0; if(count>0){ while(i<count){ uint32_t off=*(uint32_t*)(arr+i*4); uint8_t* node=r4+off; if(*(uint8_t*)(node+0x1D)==1){ uint8_t* ip=*(uint8_t**)((uint8_t*)arg1+0x80); uint32_t j=0; bool mismatch=false; while(j<0x1C){ int8_t a=*(int8_t*)(ip+j); int8_t b=*(int8_t*)(node+j); if(a!=b){ mismatch=true; break; } if(a==0) break; j++; } if(!mismatch){ int32_t res=reinterpret_cast<int32_t(*)(void*,void*)>(0x0029F3A0ULL)(arg0,arg1); if(res==0) break; } } i++; } }
}
