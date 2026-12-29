// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0047b274(void* arg0, uint32_t* arg1) __asm__("Auto_0047b274");
extern "C" uint32_t Auto_0047b274(void* arg0, uint32_t* arg1) {
uint8_t* o=(uint8_t*)arg0; uint32_t* keyptr=arg1; void* container=*(void**)(o+0x4c); void* ip=container; void* cur=*(void**)((uint8_t*)container+4); uint32_t key=*keyptr; if(cur!=0){ while(cur!=0){ uint32_t nodeKey=*(uint32_t*)((uint8_t*)cur+0x10); if(nodeKey>=key){ ip=cur; cur=*(void**)((uint8_t*)cur+8); } else { cur=*(void**)((uint8_t*)cur+0xc); } } } void* r3=container; if(ip!=container){ uint32_t ipKey=*(uint32_t*)((uint8_t*)ip+0x10); if(ipKey<=key) r3=ip; } if(r3==*(void**)(o+0x4c)) return 0; void* node=*(void**)((uint8_t*)r3+0x14); uint32_t r0=*(uint32_t*)((uint8_t*)node+4); if(r0==0) r0=*(uint32_t*)node; return r0;
}
