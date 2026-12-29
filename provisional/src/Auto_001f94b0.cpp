// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0x001F95AC;
extern void* g_0x001F95B0;
extern void* g_0x001F95B8;
extern void* g_0x001F95BC;
void* f_0x00232050();
uint32_t f_0x001E12D4(void*,void*);
void f_0x001F93F0(void*,void*);
void f_0x00230218(void*,uint32_t);
void* f_0x00190D9C(uint32_t);
void f_0x001823E0(void*);
void f_0x001B9C80(void*,void*,void*);
extern "C" void Auto_001f94b0(uint32_t* arg0) __asm__("Auto_001f94b0");
extern "C" void Auto_001f94b0(uint32_t* arg0) {
void* r4=arg0; void* t=f_0x00232050(); void* r0=*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(t)+0x10); void* r1=*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r4)+0x68); uint32_t cmp=f_0x001E12D4(r0,r1); if(cmp==0){ void* v0=g_0x001F95B8; uint8_t sp[16]; *reinterpret_cast<void**>(sp)=v0; void* v1=g_0x001F95BC; *reinterpret_cast<void**>(sp+4)=v1; *reinterpret_cast<uint32_t*>(sp+8)=0x73; f_0x001F93F0(r4,sp); return; } void* r0m=*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r4)+0x70); uint8_t byte=*reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r0m)+0x10); void* base=g_0x001F95AC; void* r5g=g_0x001F95B0; if(byte==1){ f_0x00230218(r4,2); void* alloc=f_0x00190D9C(0x10); if(alloc){ void* src=reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(base)+0x70); *reinterpret_cast<void**>(alloc)=r5g; *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(alloc)+4)=*reinterpret_cast<void**>(src); *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(alloc)+8)=*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(src)+4); *reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(alloc)+12)=0x001F95B4u; } void* r2=alloc; void* r1=*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r4)+0x70); f_0x001B9C80(r4,r1,r2); return; } void* r6=reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(base)+0x70); float s16=*reinterpret_cast<float*>(r6); float s17=*reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r6)+4); uint8_t sp2[16]; f_0x001823E0(sp2); *reinterpret_cast<uint64_t*>(reinterpret_cast<uintptr_t>(r4)+0x40)=*reinterpret_cast<uint64_t*>(sp2); *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r4)+0x50)=s16; *reinterpret_cast<float*>(reinterpret_cast<uintptr_t>(r4)+0x54)=s17; *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r4)+0x58)=reinterpret_cast<void*>(0x001F95B4u);
}
