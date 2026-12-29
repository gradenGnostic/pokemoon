// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001e82f0(void*, uint32_t);
void FUN_0021a6ec(void*, void*, uint32_t*, int8_t*, uint32_t*);
void FUN_001e8360(void*);
extern "C" void Auto_0017a288(void* arg0, uint32_t* arg1, int8_t* arg2, uint32_t* arg3) __asm__("Auto_0017a288");
extern "C" void Auto_0017a288(void* arg0, uint32_t* arg1, int8_t* arg2, uint32_t* arg3) {
uint8_t buf[124];FUN_001e82f0(buf,0);void* t=*(void**)((uint8_t*)arg0+4);t=*(void**)((uint8_t*)t+20);t=*(void**)((uint8_t*)t+68);FUN_0021a6ec(t,buf,arg1,arg2,arg3);FUN_001e8360(buf);
}
