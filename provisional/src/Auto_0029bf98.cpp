// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_0029bf98(void* arg0, uint32_t arg1) __asm__("Auto_0029bf98");
extern "C" void* Auto_0029bf98(void* arg0, uint32_t arg1) {
void* obj=arg0; uint32_t r2=*(uint32_t*)((uint8_t*)obj+0x32C); uint32_t ip=*(uint32_t*)((uint8_t*)obj+0x458); uint32_t r4=*(uint32_t*)((uint8_t*)obj+0x330); uint32_t count=*(uint32_t*)((uint8_t*)obj+0x44C); uint32_t r3=0; while(true){ r4=(r4+1)&ip; *(uint32_t*)((uint8_t*)obj+0x330)=r4; uint32_t r6=r4*15; uint32_t r4off=r6+r6*2; uint32_t slotoff=0x144+(r4off<<3); uint32_t slotval=*(uint32_t*)(r2+slotoff); if(slotval==0) break; r3++; if(!(count>r3)) return nullptr; } uint32_t r4new=*(uint32_t*)((uint8_t*)obj+0x478); r4new++; *(uint32_t*)((uint8_t*)obj+0x478)=r4new; uint32_t r3new=*(uint32_t*)((uint8_t*)obj+0x330); uint32_t off2=0x158+(r3new*45*8); *(uint32_t*)(r2+off2)=(uint32_t)arg1; uint32_t* baseptr=(uint32_t*)((uint8_t*)obj+0x32C); uint32_t base=baseptr[0]; uint32_t index=baseptr[1]; uint32_t r1calc=index*45; return (void*)(base+(r1calc<<3));
}
