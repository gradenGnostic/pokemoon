// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float g_const_00299B44;
extern uint32_t* g_slot_00299B48;
extern "C" void Auto_00299a68(void* arg0) __asm__("Auto_00299a68");
extern "C" void Auto_00299a68(void* arg0) {
uint8_t* self=(uint8_t*)arg0; uint8_t* src=(uint8_t*)(uintptr_t)*(uint32_t*)(self+0x13c); uint32_t* slot=g_slot_00299B48; uint8_t* dst=(uint8_t*)(uintptr_t)*slot; float s0=*(float*)(src+0x24); float f_this24=*(float*)(self+0x24); float f_src4=*(float*)(src+0x04); if(f_this24==f_src4){ float f_this2c=*(float*)(self+0x2c); if(f_this2c==s0) s0+=g_const_00299B44; } *(uint32_t*)(dst+0x7c)=*(uint32_t*)(src+0x0c); *(float*)(dst+0x80)=*(float*)(src+0x08); *(uint32_t*)(dst+0x84)=*(uint32_t*)(src+0x04); *(uint32_t*)(dst+0x88)=*(uint32_t*)(src+0x00); *(uint32_t*)(dst+0x8c)=*(uint32_t*)(src+0x1c); *(uint32_t*)(dst+0x90)=*(uint32_t*)(src+0x18); *(uint32_t*)(dst+0x94)=*(uint32_t*)(src+0x14); *(uint32_t*)(dst+0x98)=*(uint32_t*)(src+0x10); *(uint32_t*)(dst+0x9c)=*(uint32_t*)(src+0x2c); *(uint32_t*)(dst+0xa0)=*(uint32_t*)(src+0x28); *(float*)(dst+0xa4)=s0; *(uint32_t*)(dst+0xa8)=*(uint32_t*)(src+0x20); *(uint32_t*)(dst+0xac)=0; *slot=(uint32_t)(uintptr_t)(dst+0xb0);
}
