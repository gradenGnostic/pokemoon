// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
void FUN_001823e0(void*);
extern "C" void Auto_001ada70(int32_t arg0, uint32_t arg1) __asm__("Auto_001ada70");
extern "C" void Auto_001ada70(int32_t arg0, uint32_t arg1) {
uint8_t* r4=reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg0)); uint32_t r6=arg1; void* r0=FUN_00232050(); if (r0 != 0) r0=*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r0)+0xc); r0=reinterpret_cast<uint8_t*>(r0)+0x50; void* r5=r0; void* vtbl=*reinterpret_cast<void**>(r5); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl)+8))(r5); *reinterpret_cast<uint8_t*>(r4+4)=1u; *reinterpret_cast<uint32_t*>(r4+8)=r6; uint8_t sp[8]; FUN_001823e0(sp); double d=*reinterpret_cast<double*>(sp); *reinterpret_cast<double*>(r4+0x10)=d; void* vtbl2=*reinterpret_cast<void**>(r5); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vtbl2)+0xc))(r5);
}
