// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0040abc8;
void* FUN_0026379c(void*, uint32_t);
void FUN_00357cd8(void*);
void* FUN_0026446c(void*);
void* FUN_00263a34(void*);
void* FUN_0030181c(void*);
extern "C" void* Auto_0040ab30(uint32_t* arg0) __asm__("Auto_0040ab30");
extern "C" void* Auto_0040ab30(uint32_t* arg0) {
arg0[0] = DAT_0040abc8;
if (arg0[0x20a] == 0) {
    FUN_0026379c(arg0 + 0x1ff, 0);
}
if (arg0[1] != 0) {
    FUN_00357cd8((void*)arg0[1]);
    arg0[1] = 0;
}
{
    uint32_t* __obj = (uint32_t*)arg0[0x210];
    if (__obj != 0) {
        uint32_t* __vt = (uint32_t*)__obj[0];
        ((void (*)(uint32_t*))__vt[1])(__obj);
        arg0[0x210] = 0;
    }
}
{
    void* __p = FUN_0026446c(arg0 + 0x1ff);
    __p = FUN_00263a34((void*)((unsigned char*)__p - 0x7d8));
    return FUN_0030181c((void*)((unsigned char*)__p - 0x24));
}
}
