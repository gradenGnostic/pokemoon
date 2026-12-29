// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002684e0(void*, uint8_t*, int32_t, int32_t);
void FUN_001cba48(void*, void*);
extern "C" void Auto_001cb358(uint32_t* arg0, int32_t arg1, uint8_t* arg2, int32_t arg3, int32_t arg4) __asm__("Auto_001cb358");
extern "C" void Auto_001cb358(uint32_t* arg0, int32_t arg1, uint8_t* arg2, int32_t arg3, int32_t arg4) {
uint8_t* base2=reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(arg1)); uint8_t* r7=arg2; int32_t r8=arg3; int32_t r6=arg4; uint8_t* r5=base2+0x105c; void* r1=*reinterpret_cast<void**>(r5); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r1)+8))(r5); void* r0call=FUN_002684e0(base2+0x38, r7, r8, r6); FUN_001cba48(reinterpret_cast<void*>(arg0), r0call); void* r1b=*reinterpret_cast<void**>(r5); reinterpret_cast<void(*)(void*)>(*reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(r1b)+0xc))(r5);
}
