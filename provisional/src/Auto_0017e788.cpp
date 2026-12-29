// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void svc_0x23(void*);
void FUN_00242418(void*);
extern "C" void Auto_0017e788(uint8_t* arg0) __asm__("Auto_0017e788");
extern "C" void Auto_0017e788(uint8_t* arg0) {
uint8_t* base=arg0;*(uint32_t*)base=*(uint32_t*)(uintptr_t)0x0017E7E4;if(*(uint8_t*)(base+0x11c)){void* p=(void*)(uintptr_t)*(uint32_t*)(base+0x118);if(p){svc_0x23(p);*(uint32_t*)(base+0x118)=0;}*(uint8_t*)(base+0x11c)=0;}void* p2=(void*)(uintptr_t)*(uint32_t*)(base+0x118);if(p2){svc_0x23(p2);*(uint32_t*)(base+0x118)=0;}FUN_00242418(base);
}
