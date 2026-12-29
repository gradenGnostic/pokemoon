// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00147da8(uint32_t* arg0) __asm__("Auto_00147da8");
extern "C" void* Auto_00147da8(uint32_t* arg0) {
if (arg0==0) return (void*)*(uint32_t*)0x00147DDC; uint32_t* ip=*(uint32_t**)arg0; if (ip==0) return (void*)*(uint32_t*)0x00147DE0; ip=(uint32_t*)ip[4]; if (ip==0) return 0; return reinterpret_cast<void*(*)(void*)>(ip)(arg0);
}
