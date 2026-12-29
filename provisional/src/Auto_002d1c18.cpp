// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_002d1c18(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6, uint8_t arg7) __asm__("Auto_002d1c18");
extern "C" void Auto_002d1c18(void* arg0, uint32_t* arg1, uint32_t arg2, uint32_t arg3, float arg4, float arg5, float arg6, uint8_t arg7) {
uint8_t* o=(uint8_t*)arg0;
*reinterpret_cast<void**>(o+4)=(void*)arg1;
*reinterpret_cast<uint32_t*>(o+8)=arg2;
*reinterpret_cast<uint32_t*>(o+12)=arg3;
*reinterpret_cast<float*>(o+0x10)=arg5;
*reinterpret_cast<float*>(o+0x14)=arg6;
*reinterpret_cast<float*>(o+0x18)=arg4;
*reinterpret_cast<uint8_t*>(o+0x1c)=arg7;
*reinterpret_cast<uint32_t*>(o+0x20)=0;
*reinterpret_cast<void**>(o)=reinterpret_cast<void*>((uintptr_t)*reinterpret_cast<uint32_t*>((uintptr_t)0x002D1C64));
*reinterpret_cast<uint32_t*>(o+0x24)=0;
*reinterpret_cast<uint32_t*>(o+0x28)=0;
*reinterpret_cast<uint8_t*>(o+0x2c)=0;
*reinterpret_cast<uint32_t*>(o+0x30)=0;
*reinterpret_cast<uint32_t*>(o+0x34)=0;
*reinterpret_cast<uint32_t*>(o+0x38)=0;
}
