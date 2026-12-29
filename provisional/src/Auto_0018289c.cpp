// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001823e0(void*);
void FUN_0023704c(void*, void*);
extern uint8_t g_182988[];
extern uint8_t g_182990[];
extern "C" uint32_t Auto_0018289c(void* arg0) __asm__("Auto_0018289c");
extern "C" uint32_t Auto_0018289c(void* arg0) {
uint8_t* p=(uint8_t*)arg0;
uint32_t buf[2];
FUN_001823e0((void*)buf);
int32_t v=*(int32_t*)(p+4);
uint32_t t=buf[0];
uint32_t base=*(uint32_t*)(p+8);
uint32_t sum;
if(v<0) sum = base - (uint32_t)(-v); else sum = base + (uint32_t)v;
if(sum > t) return 0;
uint8_t state=*(uint8_t*)(p+0x10);
if(state==0) return 0;
if(state==2){
  *(uint8_t*)(p+0x10)=0;
  *(uint32_t*)(p+4)=0;
  FUN_0023704c((void*)(p+0x14),(void*)g_182988);
  *(uint32_t*)(p+8)=0;
  *(uint32_t*)(p+0x0C)=0;
  return 1;
}
if(state==3){
  uint32_t saved=*(uint32_t*)(p+4);
  *(uint8_t*)(p+0x10)=0;
  *(uint32_t*)(p+4)=0;
  FUN_0023704c((void*)(p+0x14),(void*)g_182990);
  *(uint32_t*)(p+8)=0;
  *(uint32_t*)(p+0x0C)=0;
  FUN_001823e0((void*)buf);
  *(uint32_t*)(p+8)=buf[0];
  *(uint32_t*)(p+0x0C)=buf[1];
  *(uint8_t*)(p+0x10)=3;
  *(uint32_t*)(p+4)=saved;
  return 1;
}
return 1;
}
