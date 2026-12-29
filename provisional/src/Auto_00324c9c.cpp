// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00324cfc;
bool FUN_00324a74(void*,void*);
void FUN_00324a0c(void*);
extern "C" void Auto_00324c9c(void* arg0) __asm__("Auto_00324c9c");
extern "C" void Auto_00324c9c(void* arg0) {
void* o=arg0;
void* child=*(void**)((uint8_t*)o+0xc);
*(uint32_t*)o=DAT_00324cfc;
*(uint32_t*)((uint8_t*)o+8)=DAT_00324cfc+0x1c;
if(child!=0)FUN_00324a74(child,o);
void* node=*(void**)((uint8_t*)o+0x10);
while(node!=0){
void* next=*(void**)((uint8_t*)node+0x18);
if(node!=0)((void(*)(void*))(*(void***)node)[1])(node);
node=next;
}
FUN_00324a0c(o);
}
