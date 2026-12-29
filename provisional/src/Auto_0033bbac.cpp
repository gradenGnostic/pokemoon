// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_vtbl_0033BC48;
void sub_0035EB3C(void);
extern "C" uint32_t* Auto_0033bbac(uint32_t* arg0) __asm__("Auto_0033bbac");
extern "C" uint32_t* Auto_0033bbac(uint32_t* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = g_vtbl_0033BC48;
*(uint8_t*)(p + 8) = 1;
if (*(uint8_t*)(p + 9) == 0) {
    sub_0035EB3C();
    uint32_t c = 1;
    while (*(uint8_t*)(p + 9) == 0) {
        sub_0035EB3C();
        c++;
        if (c >= 0x7FFFFFFEu) break;
    }
}
if (*(uint32_t*)(p + 4) != 0) {
    void* obj = *(void**)(p + 4);
    void (*dtor)(void*) = ((void (**)(void*))(*(void***)obj))[1];
    dtor(obj);
    *(uint32_t*)(p + 4) = 0;
}
return arg0;
}
