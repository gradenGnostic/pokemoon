// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0017979c(uint32_t* arg0, int32_t* arg1) __asm__("Auto_0017979c");
extern "C" void Auto_0017979c(uint32_t* arg0, int32_t* arg1) {
uint32_t vals[2]={0,0};uint32_t* o=(uint32_t*)arg1;uint32_t* a=(uint32_t*)o[3];uint32_t* va=(uint32_t*)a[0];typedef void (*M)(void*,void*);((M)va[5])((void*)vals,(void*)a);uint32_t* b=(uint32_t*)o[4];uint32_t* vb=(uint32_t*)b[0];((M)vb[5])((void*)(vals+1),(void*)b);uint32_t x=vals[0];uint32_t y=vals[1];*arg0=(x>y)?x:y;
}
