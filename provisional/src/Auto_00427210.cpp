// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_003f0bb8(void*);
void* FUN_00105500(uint32_t,void*);
void* FUN_00421a70(void*,void*);
uint8_t FUN_003ed8d8(void);
void FUN_003f0c08(void*,void*);
extern "C" void Auto_00427210(void* arg0, int32_t arg1) __asm__("Auto_00427210");
extern "C" void Auto_00427210(void* arg0, int32_t arg1) {
void* self=arg0; void* r6=*(void**)((uintptr_t)self+0x20); void* allocated=FUN_00105500(0x88,FUN_003f0bb8(r6)); void* r5=0; if(allocated!=0){r5=FUN_00421a70(allocated,FUN_003f0bb8(r6)); void* r2=*(void**)(uintptr_t)0x00427300; *(void**)((uintptr_t)r5+0x18)=(void*)((uintptr_t)r2+0x2c); *(void**)r5=r2; *(void**)((uintptr_t)r5+0x20)=(void*)((uintptr_t)r2+0x38); *(uint32_t*)((uintptr_t)r5+0x24)=0; *(uint32_t*)((uintptr_t)r5+0x28)=0; *(uint32_t*)((uintptr_t)r5+0x2c)=0; *(uint32_t*)((uintptr_t)r5+0x30)=0; *(uint32_t*)((uintptr_t)r5+0x34)=0; *(uint32_t*)((uintptr_t)r5+0x38)=0; *(uint32_t*)((uintptr_t)r5+0x3c)=0; *(uint32_t*)((uintptr_t)r5+0x40)=0; *(uint32_t*)((uintptr_t)r5+0x44)=0; *(uint32_t*)((uintptr_t)r5+0x48)=0x47; *(uint32_t*)((uintptr_t)r5+0x4c)=0; *(uint32_t*)((uintptr_t)r5+0x50)=0; *(uint8_t*)((uintptr_t)r5+0x54)=0; *(uint32_t*)((uintptr_t)r5+0x58)=0; *(uint32_t*)((uintptr_t)r5+0x5c)=0; *(uint32_t*)((uintptr_t)r5+0x60)=0; *(uint32_t*)((uintptr_t)r5+0x64)=0; *(uint32_t*)((uintptr_t)r5+0x68)=0; *(uint8_t*)((uintptr_t)r5+0x6c)=0; uint8_t b=(uint8_t)FUN_003ed8d8(); *(uint8_t*)((uintptr_t)r5+0x6d)=b; *(uint32_t*)((uintptr_t)r5+0x70)=0; *(uint32_t*)((uintptr_t)r5+0x74)=0; *(uint32_t*)((uintptr_t)r5+0x78)=0; *(uint8_t*)((uintptr_t)r5+0x7c)=0; *(uint8_t*)((uintptr_t)r5+0x7d)=0; *(uint8_t*)((uintptr_t)r5+0x7e)=1; *(uint32_t*)((uintptr_t)r5+0x80)=0; *(uint32_t*)((uintptr_t)r5+0x84)=0;} FUN_003f0c08(r6,r5);
}
