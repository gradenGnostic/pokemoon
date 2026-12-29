// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00147eb4(uint32_t* arg0) __asm__("Auto_00147eb4");
extern "C" void* Auto_00147eb4(uint32_t* arg0) {
if (arg0==0) return (void*)*(uint32_t*)0x00147EE8; uint32_t* ip=*(uint32_t**)arg0; if (ip==0) return (void*)*(uint32_t*)0x00147EEC; ip=(uint32_t*)ip[5]; if (ip==0) return 0; return reinterpret_cast<void*(*)(void*)>(ip)(arg0);
}
