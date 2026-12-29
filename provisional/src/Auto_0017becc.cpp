// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_0017becc(void* arg0, uint32_t* arg1) __asm__("Auto_0017becc");
extern "C" uint32_t Auto_0017becc(void* arg0, uint32_t* arg1) {
uint32_t local[3];local[0]=*arg1;void* obj1=*(void**)((uint8_t*)arg0+12);void* m1=*(void**)((uint8_t*)*(void**)obj1+12);uint32_t r0=((uint32_t(*)(void*,void*))m1)(obj1,local);if(r0==0)return 0;local[1]=*arg1;void* obj2=*(void**)((uint8_t*)arg0+16);void* m2=*(void**)((uint8_t*)*(void**)obj2+12);uint32_t r1=((uint32_t(*)(void*,void*))m2)(obj2,local+1);return r1!=0?1:0;
}
