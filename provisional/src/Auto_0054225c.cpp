// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_0010ef98(uint32_t*,void*);
void FUN_00107750(int32_t,uint32_t);
void FUN_0056f6e4(void*,void*,void*);
extern "C" void Auto_0054225c(void* arg0) __asm__("Auto_0054225c");
extern "C" void Auto_0054225c(void* arg0) {
uint8_t* o=(uint8_t*)arg0;
uint8_t* field24=o+0x24;
void* a=*reinterpret_cast<void**>(field24);
void (*m8)(void*)=*reinterpret_cast<void(**)(void*)>((uint8_t*)a+8);
m8(field24);
void* g=*reinterpret_cast<void**>(reinterpret_cast<void*>(static_cast<uintptr_t>(0x00542314)));
void* f14=*reinterpret_cast<void**>((uint8_t*)g+0x14);
uint32_t local_time=0;
int32_t rc=FUN_0010ef98(&local_time,f14);
if(rc<0) FUN_00107750(rc,1u);
void* root=*reinterpret_cast<void**>(o+0x5C);
void* node=*reinterpret_cast<void**>((uint8_t*)root+4);
void* cur=root;
while(node!=0){
uint32_t key=*reinterpret_cast<uint32_t*>((uint8_t*)node+0x10);
if(key>=local_time){cur=node;node=*reinterpret_cast<void**>((uint8_t*)node+8);}
else node=*reinterpret_cast<void**>((uint8_t*)node+0x0C);
}
if(cur!=root){
uint32_t key=*reinterpret_cast<uint32_t*>((uint8_t*)cur+0x10);
if(key>local_time) cur=root;
}
if(cur!=root){
uint32_t unused=0;
uintptr_t node_ptr=(uintptr_t)cur;
FUN_0056f6e4(&unused,o+0x4C,&node_ptr);
}
void* a2=*reinterpret_cast<void**>(field24);
void (*m12)(void*)=*reinterpret_cast<void(**)(void*)>((uint8_t*)a2+0x0C);
m12(field24);
}
