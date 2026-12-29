// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void sub_109038(void*, void*);
extern void sub_2967d8(void*);
extern void sub_2965f8(void*);
extern uint32_t sub_302988(uint32_t*);
extern uint32_t* g_guard_00296E58;
extern uint8_t* g_buf_00296E5C;
extern uint32_t g_const_00296E50;
extern "C" void Auto_00296c8c(uint32_t* arg0, int32_t arg1) __asm__("Auto_00296c8c");
extern "C" void Auto_00296c8c(uint32_t* arg0, int32_t arg1) {
uint8_t* self=(uint8_t*)arg0; uint8_t* p=(uint8_t*)(uintptr_t)arg1; *(uint32_t*)(self+0xdc)=(uint32_t)(uintptr_t)p; *(float*)(self+0x00)=0.0f; *(uint32_t*)(self+0x0c)=0xffffffffu; *(uint32_t*)(self+0x10)=0; *(uint32_t*)(self+0x14)=0; *(uint32_t*)(self+0x08)=0; { uint32_t old=*(uint32_t*)(self+0x8c); uint32_t m=*(uint32_t*)(p+0x2d4); uint32_t term=(uint32_t)(((uint64_t)old*m)>>32); if((int32_t)m<0) term-=old; *(uint32_t*)(self+0x8c)=old*g_const_00296E50+0x3039u; *(uint32_t*)(self+0x90)=*(uint32_t*)(p+0x2d0)-term; } *(float*)(self+0x94)=1.0f; *(uint32_t*)(self+0xcc)=*(uint32_t*)(p+0x190); *(uint32_t*)(self+0xe0)=0; *(uint32_t*)(self+0xe4)=0; *(uint32_t*)(self+0xe8)=0; *(uint32_t*)(self+0xec)=0; *(uint32_t*)(self+0x100)=*(uint32_t*)(p+0x138); *(float*)(self+0x230)=0.0f; *(uint8_t*)(self+0x234)=0; *(uint32_t*)(self+0xf0)=0; *(uint32_t*)(self+0xf4)=0; *(uint32_t*)(self+0xf8)=0; *(uint32_t*)(self+0xfc)=0; if((*g_guard_00296E58&1u)==0){ if(sub_302988(g_guard_00296E58)){ uint8_t* buf=g_buf_00296E5C; *(float*)(buf+0x00)=1.0f; *(float*)(buf+0x04)=0.0f; *(float*)(buf+0x08)=0.0f; *(float*)(buf+0x0c)=0.0f; *(float*)(buf+0x10)=0.0f; *(float*)(buf+0x14)=1.0f; *(float*)(buf+0x18)=0.0f; *(float*)(buf+0x1c)=0.0f; *(float*)(buf+0x20)=0.0f; *(float*)(buf+0x24)=0.0f; *(float*)(buf+0x28)=1.0f; *(float*)(buf+0x2c)=0.0f; } } sub_109038(self+0x1d0,g_buf_00296E5C); if((*g_guard_00296E58&1u)==0){ if(sub_302988(g_guard_00296E58)){ uint8_t* buf=g_buf_00296E5C; *(float*)(buf+0x00)=1.0f; *(float*)(buf+0x04)=0.0f; *(float*)(buf+0x08)=0.0f; *(float*)(buf+0x0c)=0.0f; *(float*)(buf+0x10)=0.0f; *(float*)(buf+0x14)=1.0f; *(float*)(buf+0x18)=0.0f; *(float*)(buf+0x1c)=0.0f; *(float*)(buf+0x20)=0.0f; *(float*)(buf+0x24)=0.0f; *(float*)(buf+0x28)=1.0f; *(float*)(buf+0x2c)=0.0f; } } sub_109038(self+0x200,g_buf_00296E5C); *(float*)(self+0xa4)=0.0f; *(uint32_t*)(self+0x284)=0; *(uint32_t*)(self+0x288)=0; *(uint32_t*)(self+0x28c)=0; *(uint32_t*)(self+0x98)=*(uint32_t*)(self+0x34); *(uint32_t*)(self+0x9c)=*(uint32_t*)(self+0x44); *(uint32_t*)(self+0xa0)=*(uint32_t*)(self+0x54); sub_2967d8(self); sub_2965f8(self);
}
