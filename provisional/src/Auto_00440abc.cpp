// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int FUN_00465d80(void*, void*);
extern "C" void* Auto_00440abc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00440abc");
extern "C" void* Auto_00440abc(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self=(uint8_t*)arg0;
void* param2=arg1;
(void)arg2;
uint32_t param4=arg3;
uint32_t count=*(uint32_t*)(self+0x6408);
uint32_t i=0;
while(i<count){
uint8_t* base=self+(i<<9);
uint8_t sp[0x14];
*(uint32_t*)(sp+8)=*(uint32_t*)(base+0x30);
*(uint32_t*)(sp+0xc)=*(uint32_t*)(base+0x34);
*(uint32_t*)(sp)=*(uint32_t*)(base+0x2c);
*(uint32_t*)(sp+4)=param4;
if(FUN_00465d80(sp,param2)!=0)return (void*)(base+8);
++i;
count=*(uint32_t*)(self+0x6408);
}
return 0;
}
