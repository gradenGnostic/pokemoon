// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00108a70(void*, uint32_t);
void FUN_001461a0(void*, void*);
void FUN_002fe954(void*, uint32_t);
extern "C" void Auto_00140be8(void* arg0, uint32_t arg1) __asm__("Auto_00140be8");
extern "C" void Auto_00140be8(void* arg0, uint32_t arg1) {
if (arg0==(void*)0) return; uint8_t* base=(uint8_t*)arg0; uint32_t param2=arg1; for (int32_t r7=0;r7<12;++r7) { uint8_t* elem=base+0xc+r7*24; void* sl=*(void**)elem; void* elem4=*(void**)(elem+4); uint32_t flag=*(uint32_t*)(elem+0x14); uint32_t sb=0; void* r4ptr=0; uint32_t r1=0; void* r6ptr=0; if (elem4!=(void*)0 && !(flag&2u)) { r6ptr=elem4; *(void**)(elem+4)=(void*)0; sb=*(uint32_t*)(elem+0xc)<<2; } if (flag&1u) { *(uint32_t*)(elem+0x14)=flag&~1u; r4ptr=elem; r1=0x18u; } if ((param2&0x100u)!=0) { if (r4ptr!=(void*)0) FUN_00108a70(r4ptr,r1); if (r6ptr!=(void*)0) FUN_00108a70(r6ptr,sb); } FUN_001461a0(r4ptr,sl); FUN_001461a0(r6ptr,sl); } FUN_002fe954(base+0xc,0x120u); if (*(uint32_t*)(base+0x144)&1u) FUN_001461a0(base,*(void**)base);
}
