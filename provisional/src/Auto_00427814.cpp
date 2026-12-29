// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001048b4(void);
extern "C" void* Auto_00427814(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_00427814");
extern "C" void* Auto_00427814(void* arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
void* self=arg0; *(uint32_t*)((uintptr_t)self+0x8)=2; *(uint8_t*)((uintptr_t)self+0x34)=(uint8_t)arg1; void* result=0; if((uint8_t)arg1!=0xfe){*(uint8_t*)((uintptr_t)self+0x35)=(uint8_t)arg2; *(uint8_t*)((uintptr_t)self+0x36)=(uint8_t)arg3; void* p38=*(void**)((uintptr_t)self+0x38); if(p38!=0){void* r5=(void*)((uintptr_t)p38+0x3c); void* r6=(void*)((uintptr_t)p38+0x48); *(uint32_t*)r5=arg2; *(uint32_t*)((uintptr_t)r5+4)=arg3; if((uint8_t)arg2!=0xff){void* g=FUN_001048b4(); result=*(void**)((uintptr_t)g+0x24); (void)r6;}}} return result;
}
