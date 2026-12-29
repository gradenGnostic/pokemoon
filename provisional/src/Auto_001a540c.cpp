// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* g_0x001A5508;
extern void* g_0x001A550C;
extern void* g_0x001A5510;
void* f_0x00232050();
void* f_0x0017A570(uint32_t);
void* f_0x001B4468(void*,void*,void*);
void f_0x001B9E24(void*,void*);
uint8_t f_0x0017C144(void*);
void f_0x00247BCC(void*,void*,void*);
extern "C" bool Auto_001a540c(void* arg0, uint32_t* arg1, uint8_t arg2) __asm__("Auto_001a540c");
extern "C" bool Auto_001a540c(void* arg0, uint32_t* arg1, uint8_t arg2) {
void* r7=arg0; uint32_t* r5=arg1; uint8_t r6=arg2; void* t=f_0x00232050(); void* r4=t?*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(t)+0xC):nullptr; r4=reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r4)+0x50); { void* vt=*reinterpret_cast<void**>(r4); void(*m)(void*)=reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt)+8)); m(r4); } uint8_t ok=(uint8_t)f_0x0017C144(r5); if(!ok){ {void* vt=*reinterpret_cast<void**>(r4); void(*m)(void*)=reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt)+0xC)); m(r4);} return false; } void* alloc=f_0x0017A570(0x1D0); uint32_t* r5n=nullptr; if(alloc){ r5n=reinterpret_cast<uint32_t*>(f_0x001B4468(alloc,r5,reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(r7)+4))); *reinterpret_cast<void**>(r5n)=g_0x001A5508; *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(r5n)+0x1C8)=r6; uint8_t sp[16]; void* ip=g_0x001A5510; *reinterpret_cast<void**>(sp)=ip; void* g0=g_0x001A550C; uint32_t* r3base=reinterpret_cast<uint32_t*>(reinterpret_cast<uintptr_t>(g0)-0x240); *reinterpret_cast<uint32_t*>(sp+4)=r3base[0]; *reinterpret_cast<uint32_t*>(sp+8)=r3base[1]; *reinterpret_cast<void**>(sp+12)=g0; f_0x001B9E24(r5n,sp); } t=f_0x00232050(); void* r8=t?*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(t)+0xC):nullptr; f_0x00247BCC(r8,r5n,nullptr); { void* vt=*reinterpret_cast<void**>(r4); void(*m)(void*)=reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(vt)+0xC)); m(r4); } return true;
}
