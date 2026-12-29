// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x2389c4(void*);
void* fn_0x232050();
void fn_0x242d9c(void*,uint32_t,uint32_t);
uint32_t fn_0x24310c(void*,void*);
void fn_0x242d80(void*,uint32_t);
void fn_0x21f000(void*,int32_t);
void fn_0x2343fc(void*,void*,uint32_t);
uint32_t fn_0x4843bc(void*,uint32_t);
void* fn_0x1a0ecc(void*,void*,void*);
void fn_0x238b34(void*);
extern "C" uint32_t Auto_001fd960(void* arg0, void* arg1, int32_t arg2, uint32_t* arg3) __asm__("Auto_001fd960");
extern "C" uint32_t Auto_001fd960(void* arg0, void* arg1, int32_t arg2, uint32_t* arg3) {
uint8_t buf[0x44];
fn_0x2389c4(buf);
void* ctx=fn_0x232050();
void* tmp=ctx?*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(ctx)+0xc):nullptr;
void* r4=reinterpret_cast<uint8_t*>(tmp)+0x50;
void* r6=buf;
uint16_t t=*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(arg0)+0x20);
fn_0x242d9c(r6,t,1);
if(!fn_0x24310c(r6,arg1)){
void* vt=*reinterpret_cast<void**>(r4);
void* f=*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt)+0xc);
reinterpret_cast<void(*)(void*)>(f)(r4);
fn_0x238b34(buf);
return 0;
}
fn_0x242d80(r6,0x12);
fn_0x21f000(r6,arg2);
fn_0x2343fc(r6,arg3,8);
*reinterpret_cast<uint32_t*>(*reinterpret_cast<uintptr_t*>(0x001FDAB4)+0x44)=*reinterpret_cast<uint32_t*>(0x001FDAB0);
if(*reinterpret_cast<uint8_t*>(reinterpret_cast<uint8_t*>(arg0)+0x34)&&fn_0x4843bc(arg0,0x10)){
void* vt=*reinterpret_cast<void**>(r4);
void* f=*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt)+0xc);
reinterpret_cast<void(*)(void*)>(f)(r4);
void* ret=fn_0x1a0ecc(arg0,arg1,buf);
fn_0x238b34(buf);
return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ret));
}
void* ret=fn_0x1a0ecc(arg0,arg1,buf);
void* vt=*reinterpret_cast<void**>(r4);
void* f=*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt)+0xc);
reinterpret_cast<void(*)(void*)>(f)(r4);
fn_0x238b34(buf);
return static_cast<uint32_t>(reinterpret_cast<uintptr_t>(ret));
}
