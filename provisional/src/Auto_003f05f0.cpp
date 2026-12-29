// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint64_t FUN_svc_00000028(void);
extern "C" void Auto_003f05f0(uint8_t* arg0) __asm__("Auto_003f05f0");
extern "C" void Auto_003f05f0(uint8_t* arg0) {
uint8_t* p=(uint8_t*)arg0; *p=1; *(uint32_t*)(p+8)=0; *(uint32_t*)(p+12)=0; *(uint32_t*)(p+16)=0; *(uint32_t*)(p+20)=0; uint64_t t=FUN_svc_00000028(); __builtin_memcpy(p+0x18,&t,8);
}
