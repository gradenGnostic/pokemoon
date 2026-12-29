// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00235ea4;
extern uint32_t DAT_00235ea8;
void* FUN_0x00248ac0(void*);
void* FUN_0x00233734(void*,void*);
void* FUN_0x00233580(void*);
void* FUN_0x0018d78c(void*);
extern "C" void* Auto_00235e58(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_00235e58");
extern "C" void* Auto_00235e58(uint32_t* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
uint8_t* o=reinterpret_cast<uint8_t*>(arg0); *reinterpret_cast<uint32_t*>(o)=DAT_00235ea4; o+=0x5c; o=reinterpret_cast<uint8_t*>(FUN_0x00248ac0(o)); o-=0x28; o=reinterpret_cast<uint8_t*>(FUN_0x00248ac0(o)); uint8_t* r4=o-0x34; uint32_t sp_slot=0; *reinterpret_cast<uint32_t*>(r4+0x18)=DAT_00235ea8; r4+=0x18; FUN_0x00233734(r4,&sp_slot); void* t=FUN_0x00233580(r4); return reinterpret_cast<void*>(FUN_0x0018d78c(reinterpret_cast<uint8_t*>(t)-0x18));
}
