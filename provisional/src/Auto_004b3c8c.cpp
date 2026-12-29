// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* sub_0041efa4(uint32_t);
void sub_003ded8c(void*);
void sub_003de8f4(void*, uint32_t*);
void sub_003de400(void*);
void sub_003df468(void*, void*);
extern "C" uint8_t* Auto_004b3c8c(void* arg0, uint32_t* arg1) __asm__("Auto_004b3c8c");
extern "C" uint8_t* Auto_004b3c8c(void* arg0, uint32_t* arg1) {
uint8_t* base = (uint8_t*)arg0 - 8;
uint8_t* p = *(uint8_t**)((uint8_t*)arg0 + 0x1c);
uint8_t tmp[12];
if (*(int8_t*)(p + 0x2c) != 0) {
    return sub_0041efa4(1);
}
sub_003ded8c((void*)tmp);
sub_003de8f4((void*)tmp, arg1);
sub_003de400((void*)tmp);
sub_003df468(*(void**)(base + 0x24), (void*)tmp);
return (uint8_t*)tmp;
}
