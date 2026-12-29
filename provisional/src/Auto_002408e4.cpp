// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t sub_001176b0(uint32_t a,uint32_t b);
extern void sub_00240850(void* obj,uint32_t cap);
extern void sub_002409ac(void* obj,uint32_t p,uint32_t n);
extern void sub_002feaa8(void* p);
extern "C" void Auto_002408e4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_002408e4");
extern "C" void Auto_002408e4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self=(uint8_t*)arg0; uint32_t n=(uint32_t)arg1; uint32_t p3=(uint32_t)arg2; uint32_t p4=(uint32_t)arg3; uint8_t* f18=*(uint8_t**)(self+0x18); uint8_t* f0c=*(uint8_t**)(self+0x0c); uint32_t cap; if(f18==f0c){ cap=n; } else { uint32_t diff=(uint32_t)(f18-f0c); uint32_t count=(diff + (diff>>31))>>1; if(count==0){ cap=n; } else { uint32_t r=sub_001176b0(n,count); cap=(r+1)*count; } } if(cap<10) cap=10; uint8_t* f10=*(uint8_t**)(self+0x10); uint8_t* f14=*(uint8_t**)(self+0x14); uint32_t off=(f14==f10)?0:(uint32_t)(f14-f10); sub_00240850(self,cap); if(p3!=0){ sub_002409ac(self,p3,p4); } sub_002409ac(self,(uint32_t)(uintptr_t)f0c,off); if(f0c!=0){ void (*fn)(void*)=*(void (**)(void*))(f0c-8); if(fn){ fn((void*)(f0c-8)); return; } sub_002feaa8((void*)(f0c-8)); }
}
