// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001794d4(void*, uint32_t);
void FUN_0589b10(void*, void*);
void* FUN_0589c3c(void*, void*);
void FUN_00236f84(void*);
void FUN_002370ac(void*, int32_t);
extern "C" void Auto_0017acf0(void* arg0, int32_t arg1) __asm__("Auto_0017acf0");
extern "C" void Auto_0017acf0(void* arg0, int32_t arg1) {
void* self=arg0;int32_t p2=arg1;uint8_t local[12];*(uint32_t*)local=0;FUN_001794d4(local+4,0);FUN_0589b10((uint8_t*)self+40,local);FUN_00236f84(local);*(uint32_t*)local=0;FUN_001794d4(local+4,0);void* r0=FUN_0589c3c((uint8_t*)self+40,local);FUN_002370ac(r0,p2);FUN_00236f84(local);
}
