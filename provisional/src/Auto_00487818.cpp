// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint16_t* Auto_00487818(void* arg0, uint32_t arg1) __asm__("Auto_00487818");
extern "C" uint16_t* Auto_00487818(void* arg0, uint32_t arg1) {
uint8_t* base=(uint8_t*)arg0; uint16_t count=*(uint16_t*)(base+16); uint32_t r2=0; if(count!=0){ r2=count&1u; if(r2>0){ for(uint32_t r3=0;r3<r2;++r3){ uint8_t* rec=base+r3*12+20; if(*(uint16_t*)rec==arg1) return (uint16_t*)rec; } } } if(r2<count){ uint32_t cur=r2; while(true){ uint8_t* rec0=base+cur*12+20; if(*(uint16_t*)rec0==arg1) return (uint16_t*)rec0; uint8_t* rec1=base+cur*12+32; if(*(uint16_t*)rec1==arg1) return (uint16_t*)rec1; cur+=2; if(!(count>cur)) break; } } return nullptr;
}
