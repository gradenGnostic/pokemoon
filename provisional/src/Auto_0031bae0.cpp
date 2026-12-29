// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* sub_0049A7AC(void* arg0);
extern void sub_00319288(void* arg0, void* arg1);
extern void sub_00319A4C(void* arg0, uint32_t arg1);
extern uint32_t sub_00491F88(void* arg0);
extern void sub_003147D4(void* arg0, uint32_t arg1);
extern int32_t sub_00356550(void* arg0, void* arg1);
extern "C" void Auto_0031bae0(void* arg0, void* arg1) __asm__("_ZN3pml8pokepara9CoreParam11SetNickNameEPKN4gfl23str6StrBufE");
extern "C" void Auto_0031bae0(void* arg0, void* arg1) {
void* name = sub_0049A7AC(arg1);
void* block = *(void**)((uint8_t*)arg0 + 0x0C);
sub_00319288(block, name);
sub_00319A4C(block, 1);
uint32_t v = sub_00491F88(block);
uint8_t tmp[28];
sub_003147D4(tmp, v);
if (sub_00356550(name, tmp) != 0) {
    block = *(void**)((uint8_t*)arg0 + 0x0C);
    sub_00319A4C(block, 0);
}
return;
}
