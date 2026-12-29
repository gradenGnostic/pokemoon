// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002d5960(void* arg0);
void FUN_00381440(void* arg0);
extern "C" uint32_t Auto_0037ab74(void* arg0, uint32_t arg1) __asm__("Auto_0037ab74");
extern "C" uint32_t Auto_0037ab74(void* arg0, uint32_t arg1) {
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 0x44);
p = *(uint8_t**)(p + 0x94);
void* v = *(void**)(p + 0x34);
FUN_002d5960((void*)p);
FUN_00381440(v);
return 0;
}
