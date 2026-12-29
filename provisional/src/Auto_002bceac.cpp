// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002bceac(void* arg0, uint16_t arg1) __asm__("Auto_002bceac");
extern "C" void Auto_002bceac(void* arg0, uint16_t arg1) {
uint8_t* o=(uint8_t*)arg0;
void* node=*reinterpret_cast<void**>(o+8);
void* sentinel=o+8;
if(node==sentinel)return;
while(1){
uint8_t flag=*reinterpret_cast<uint8_t*>((uintptr_t)node-0x44);
void* next=*reinterpret_cast<void**>(node);
if(flag){
uint16_t v=*reinterpret_cast<uint16_t*>((uintptr_t)node-0x38);
v=(uint16_t)(v|arg1);
*reinterpret_cast<uint16_t*>((uintptr_t)node-0x38)=v;
}
node=next;
if(node==sentinel)break;
}
}
