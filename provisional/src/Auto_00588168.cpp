// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00168200(void*, void*, uint32_t, uint32_t, void*, uint32_t);
extern "C" uint32_t Auto_00588168(void* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4, uint32_t arg5) __asm__("Auto_00588168");
extern "C" uint32_t Auto_00588168(void* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4, uint32_t arg5) {
uint8_t* o=(uint8_t*)arg0;
uint32_t base_lo=*(uint32_t*)(o+0x10);
uint32_t base_hi=*(uint32_t*)(o+0x14);
void* stream=(void*)(uintptr_t)*(uint32_t*)(o+0x1c);
uint32_t off_lo=base_lo+arg5;
uint32_t off_hi=base_hi+(off_lo<base_lo?1u:0u);
uint32_t buf[6];
buf[0]=buf[1]=buf[2]=buf[3]=buf[4]=buf[5]=0u;
int32_t st=FUN_00168200(stream,buf,off_lo,off_hi,buf,0x18u);
if(st<0) return (uint32_t)st;
if(arg3 && arg4){
uint32_t val=buf[5];
*arg4=val;
if(val!=0){
uint32_t off2_lo=off_lo+0x18u;
uint32_t off2_hi=off_hi+(off2_lo<off_lo?1u:0u);
int32_t st2=FUN_00168200(stream,(void*)0,off2_lo,off2_hi,arg3,val);
if(st2<0) return (uint32_t)st2;
}
}
*arg1=buf[0];
arg2[0]=buf[1];
arg2[1]=buf[2];
arg2[2]=buf[3];
return 0u;
}
