// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* fn_0x232050();
extern "C" void Auto_001f57b8(void* arg0) __asm__("Auto_001f57b8");
extern "C" void Auto_001f57b8(void* arg0) {
uint8_t* obj=reinterpret_cast<uint8_t*>(arg0);
void* ctx=fn_0x232050();
void* tmp=ctx?*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx)+0xc):nullptr;
void* r5=reinterpret_cast<uint8_t*>(tmp)+0x50;
void* vt5=*reinterpret_cast<void**>(r5);
void* f8=*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt5)+0x8);
reinterpret_cast<void(*)(void*)>(f8)(r5);
void* g=*reinterpret_cast<void**>(0x001F5830);
void* r4=g?*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(g)+0xc):nullptr;
if(r4){
void* vt4=*reinterpret_cast<void**>(r4);
void* f14=*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt4)+0x14);
uint32_t ok=reinterpret_cast<uint32_t(*)(void*)>(f14)(r4);
if(ok){
void* f10=*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt4)+0x10);
reinterpret_cast<void(*)(void*,void*)>(f10)(r4,arg0);
}
}
void* vt5b=*reinterpret_cast<void**>(r5);
void* fc=*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt5b)+0xc);
reinterpret_cast<void(*)(void*)>(fc)(r5);
}
