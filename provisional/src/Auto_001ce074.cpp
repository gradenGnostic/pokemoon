// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void fn_0x17ab38(void*,uint32_t);
void fn_0x17a8a0(void*,uint32_t);
void fn_0x1b9e24(void*);
extern "C" void Auto_001ce074(void* arg0) __asm__("Auto_001ce074");
extern "C" void Auto_001ce074(void* arg0) {
uint8_t* obj=reinterpret_cast<uint8_t*>(arg0);
void* head=*reinterpret_cast<void**>(obj+0x1d0);
void* cur=*reinterpret_cast<void**>(head);
while(cur!=head){
uint8_t* node=reinterpret_cast<uint8_t*>(cur);
void* p=node+8;
fn_0x17ab38(p,1);
fn_0x17a8a0(p,1);
cur=*reinterpret_cast<void**>(node);
}
uint32_t* base=reinterpret_cast<uint32_t*>(*reinterpret_cast<uintptr_t*>(0x001CE0EC));
uint32_t ip=*reinterpret_cast<uint32_t*>(0x001CE0F4);
uint8_t buf[0x10];
*reinterpret_cast<uintptr_t*>(buf+0xc)=0x001CE0F0;
*reinterpret_cast<uint32_t*>(buf)=ip;
*reinterpret_cast<uint32_t*>(buf+0x4)=base[0];
*reinterpret_cast<uint32_t*>(buf+0x8)=base[1];
fn_0x1b9e24(arg0);
}
