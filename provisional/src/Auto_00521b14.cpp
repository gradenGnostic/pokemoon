// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0051aa68(void*, uint32_t, uint32_t*);
void FUN_0051b1b4(void*, uint32_t, void*);
extern "C" uint32_t Auto_00521b14(void* arg0, uint32_t* arg1) __asm__("Auto_00521b14");
extern "C" uint32_t Auto_00521b14(void* arg0, uint32_t* arg1) {
uint8_t buf[32]; uint8_t* sp=buf; *reinterpret_cast<void**>(sp)=(void*)((uint8_t*)arg1+8); *reinterpret_cast<uint32_t*>(sp+4)=(*arg1>>2)-1u; *reinterpret_cast<uint32_t*>(sp+8)=0; *reinterpret_cast<uint32_t*>(sp+0xc)=0x7fffffffu; *reinterpret_cast<uint32_t*>(sp+0x10)=0; *reinterpret_cast<uint32_t*>(sp+0x14)=0; *reinterpret_cast<uint32_t*>(sp+0x18)=0; *reinterpret_cast<uint32_t*>(sp+0x1c)=0; uint32_t r1=arg1[1]; uint32_t* out=reinterpret_cast<uint32_t*>(sp+0x1c); FUN_0051aa68(arg0,r1,out); uint32_t r1b=*out; FUN_0051b1b4(arg0,r1b,sp); return 0;
}
