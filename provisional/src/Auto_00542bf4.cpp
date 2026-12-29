// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_00542cac;
int32_t FUN_0010ef98(void*,void*);
void FUN_00107750(int32_t);
void FUN_005771c8(void*,void*,void*);
extern "C" void Auto_00542bf4(void* arg0) __asm__("Auto_00542bf4");
extern "C" void Auto_00542bf4(void* arg0) {
void* self=arg0; void** o=(void**)((uint8_t*)self+0x10); void* obj=*o; void (*m0)(void*)=((void(**)(void*))obj)[2]; m0((void*)o); uint32_t stk[3]; void* base=DAT_00542cac; void* t=*(void**)((uint8_t*)base+0x14); int32_t status=(int32_t)FUN_0010ef98(stk,t); if(status<0) FUN_00107750(status); void* root=*(void**)((uint8_t*)self+0x48); void* node=*(void**)((uint8_t*)root+4); void* parent=root; uint32_t target=stk[0]; while(node){ uint32_t key=*(uint32_t*)((uint8_t*)node+0x10); if(key>=target){ parent=node; node=*(void**)((uint8_t*)node+8); } else { node=*(void**)((uint8_t*)node+0xc); } } if(parent!=root){ uint32_t key=*(uint32_t*)((uint8_t*)parent+0x10); if(key>target) parent=root; } if(parent!=root){ stk[0]=(uint32_t)(uintptr_t)parent; FUN_005771c8(stk+1,(uint8_t*)self+0x38,stk); } void* obj2=*(void**)((uint8_t*)self+0x10); void (*m1)(void*)=((void(**)(void*))obj2)[3]; m1((void*)o);
}
