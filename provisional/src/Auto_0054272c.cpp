// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_005725a4(void*,void*,void*);
extern "C" void Auto_0054272c(void* arg0, uint32_t arg1) __asm__("Auto_0054272c");
extern "C" void Auto_0054272c(void* arg0, uint32_t arg1) {
uint8_t* o=(uint8_t*)arg0;
uint32_t key=arg1;
uint8_t* field10=o+0x10;
void* a=*reinterpret_cast<void**>(field10);
void (*m8)(void*)=*reinterpret_cast<void(**)(void*)>((uint8_t*)a+8);
m8(field10);
void* root=*reinterpret_cast<void**>(o+0x48);
void* node=*reinterpret_cast<void**>((uint8_t*)root+4);
void* cur=root;
while(node!=0){
uint32_t k=*reinterpret_cast<uint32_t*>((uint8_t*)node+0x10);
if(k>=key){cur=node;node=*reinterpret_cast<void**>((uint8_t*)node+8);}
else node=*reinterpret_cast<void**>((uint8_t*)node+0x0C);
}
if(cur!=root){
uint32_t k=*reinterpret_cast<uint32_t*>((uint8_t*)cur+0x10);
if(k>key) cur=root;
}
if(cur!=root){
uint32_t unused=0;
uintptr_t node_ptr=(uintptr_t)cur;
FUN_005725a4(&unused,o+0x38,&node_ptr);
}
void* a2=*reinterpret_cast<void**>(field10);
void (*m12)(void*)=*reinterpret_cast<void(**)(void*)>((uint8_t*)a2+0x0C);
m12(field10);
}
