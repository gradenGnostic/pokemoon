// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0045f4d4(uint32_t);
void FUN_0031da7c(uint32_t,uint32_t);
uint32_t FUN_00107374(uint32_t);
void FUN_00492728(void*,void*);
void* FUN_001048b4(void);
extern "C" void Auto_00421510(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3) __asm__("Auto_00421510");
extern "C" void Auto_00421510(void* arg0, uint32_t arg1, uint32_t arg2, uint8_t arg3) {
void* self=arg0; uint32_t base=*(uint32_t*)((uintptr_t)self+0x30); if(base!=0) FUN_0045f4d4(base); base=*(uint32_t*)((uintptr_t)self+0x30); uint32_t r7=base+0x40c; uint32_t r5v=base+0x424; uint32_t r8=base+0x58; uint32_t r6v=base+0x78; uint32_t v38=*(uint32_t*)((uintptr_t)self+0x38); FUN_0031da7c(v38,base+0x48); uint32_t v3c=*(uint32_t*)((uintptr_t)self+0x3c); FUN_0031da7c(v3c,r8); *(uint32_t*)((uintptr_t)self+0x40)=0x47; uint32_t v38b=*(uint32_t*)((uintptr_t)self+0x38); *(uint32_t*)((uintptr_t)self+0x44)=v38b; *(uint32_t*)((uintptr_t)self+0x48)=v3c; *(uint32_t*)((uintptr_t)self+0x4c)=r6v; *(uint32_t*)((uintptr_t)self+0x50)=FUN_00107374(0xb); uint32_t base2=*(uint32_t*)((uintptr_t)self+0x30); uint8_t sp[0x104]; FUN_00492728((void*)((uintptr_t)base2+0x58),sp); void* p68=(void*)((uintptr_t)base2+0x68); void* obj=*(void**)p68; void* vt=*(void**)obj; typedef void (*M0)(void*,void*); M0 m0=(M0)*(void**)vt; m0(p68,sp); *(void**)((uintptr_t)(void*)(uintptr_t)base+0x40c)=p68; FUN_001048b4();
}
