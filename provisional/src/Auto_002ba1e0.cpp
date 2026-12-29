// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002c2034(void*);
extern "C" void Auto_002ba1e0(int32_t arg0) __asm__("Auto_002ba1e0");
extern "C" void Auto_002ba1e0(int32_t arg0) {
uint8_t* p=(uint8_t*)(uintptr_t)arg0;uint32_t node=*(uint32_t*)(p+0x130);while(node!=0u){FUN_002c2034((void*)(uintptr_t)node);node=*(uint32_t*)((uint8_t*)(uintptr_t)node+0x1ac);}*(uint32_t*)(p+0x130)=0u;
}
