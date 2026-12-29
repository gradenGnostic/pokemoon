// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_002C39B0;
void sub_001076A8(void*);
void sub_00107730(void*);
void sub_002C2F00(void*);
void sub_002C323C(void*);
void* sub_002C33B4(void*);
void* sub_002B70B8(void);
void* sub_002B7190(void*, uint32_t);
void sub_002B7488(void*, void*);
void* sub_0030181C(void*);
extern "C" void* Auto_002c390c(void* arg0) __asm__("Auto_002c390c");
extern "C" void* Auto_002c390c(void* arg0) {
uint8_t* a0 = (uint8_t*)arg0;
uint8_t* a4 = a0 + 4;
*(uint32_t*)a0 = DAT_002C39B0;
sub_001076A8(a4);
if (*(void**)(a0 + 0x10) != 0) {
    sub_001076A8(a4);
    sub_002C2F00(a0 + 0x10);
    sub_00107730(a4);
    void* t = sub_002B70B8();
    void* r = sub_002B7190(t, 1);
    sub_002B7488(t, r);
    sub_002C323C(a0 + 0x10);
    sub_00107730(a4);
} else {
    sub_00107730(a4);
}
*(uint32_t*)(a0 + 0xC) = 0xFFFFFFFFu;
uint8_t* r2 = (uint8_t*)sub_002C33B4(a0 + 0x10);
return sub_0030181C((void*)(r2 - 0x10));
}
