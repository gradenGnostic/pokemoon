// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001fc368(uint32_t*,uint32_t,uint32_t,uint8_t*);
void* FUN_002feaa8(void*);
extern "C" void* Auto_001fc338(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) __asm__("Auto_001fc338");
extern "C" void* Auto_001fc338(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint8_t* arg3) {
void* r0=FUN_001fc368(arg0,arg1,arg2,arg3); if(!r0) return (void*)0; void* header=(void*)((uint8_t*)r0-8); void* fn=*(void**)header; if(fn){ return ((void*(*)(void*))fn)(header); } return FUN_002feaa8(header);
}
