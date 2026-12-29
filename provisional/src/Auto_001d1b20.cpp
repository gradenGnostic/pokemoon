// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00235e58(void*, uint32_t, uint32_t, int32_t);
extern "C" void FUN_002feaa8(void*);
extern "C" void Auto_001d1b20(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) __asm__("Auto_001d1b20");
extern "C" void Auto_001d1b20(void* arg0, uint32_t arg1, uint32_t arg2, int32_t arg3) {
void* p=FUN_00235e58(arg0,arg1,arg2,arg3); if(p!=0){ uint8_t* q=(uint8_t*)p-8; void (*f)(void*)=*(void (**)(void*))q; if(f!=0){ f(q); return; } FUN_002feaa8(q); }
}
