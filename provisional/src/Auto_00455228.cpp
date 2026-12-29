// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void f_00311020(void*, uint32_t);
void f_0030F62C(void*, uint32_t, uint32_t, uint32_t, uint32_t);
void f_004542DC(void*);
extern uint32_t g_00455294[3];
extern "C" void Auto_00455228(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) __asm__("_ZN9NetAppLib11JoinFestaUI38JoinFestaPlayerListSelectLowerViewBase7SetListEPN4gfl24util4ListINS0_19JoinFestaPlayerDataEEEjNS1_8ListTypeE");
extern "C" void Auto_00455228(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t table[3];
f_00311020(arg0, arg2);
*(void**)(self + 0x118) = arg1;
*(uint8_t*)(self + 0xF4) = (uint8_t)arg3;
table[0] = g_00455294[0];
table[1] = g_00455294[1];
table[2] = g_00455294[2];
{
    void* obj = *(void**)(self + 0x60);
    uint8_t idx = *(uint8_t*)(self + 0xF4);
    f_0030F62C(obj, 0, table[idx], 1, 1);
}
f_004542DC(arg0);
return;
}
