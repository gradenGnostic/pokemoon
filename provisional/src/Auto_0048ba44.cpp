// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0048ba44_table[];
extern "C" float Auto_0048ba44(void* arg0) __asm__("Auto_0048ba44");
extern "C" float Auto_0048ba44(void* arg0) {
uint8_t* p=(uint8_t*)arg0; float f0=*(float*)p; float c0=0.0f; if (f0==c0) return c0; uint32_t field10=*(uint32_t*)(p+0x10); uint32_t field8=*(uint32_t*)(p+0x8); if (field8>field10) return c0; uint8_t idx=*(p+0xd); void* fp=FUN_0048ba44_table[idx]; float s0; if (fp==0) { s0=0.0f; } else if (idx!=4) { s0=*(float*)(p+0x14); s0=((float(*)(float))fp)(s0); } else { uint8_t f1d=*(p+0x1d); if (f1d==0) { s0=*(float*)(p+0x18); } else { s0=*(float*)(p+0x14); s0=((float(*)(float))fp)(s0); *(float*)(p+0x18)=s0; } } float s1=*(float*)p; uint8_t b=*(p+0xc); s0=s1*s0; s1=(float)b; s0=s1*s0; return s0;
}
