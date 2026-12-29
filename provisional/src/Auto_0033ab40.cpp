// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t g_literal_0033abe0;
void FUN_0035eb3c(void);
void* FUN_0030181c(void* arg0);
extern "C" void* Auto_0033ab40(void* arg0) __asm__("Auto_0033ab40");
extern "C" void* Auto_0033ab40(void* arg0) {
*(uint32_t*)arg0 = g_literal_0033abe0;
*((uint8_t*)arg0 + 8) = 1;
if (*((uint8_t*)arg0 + 9) == 0) {
    uint32_t counter = 1;
    FUN_0035eb3c();
    while (*((uint8_t*)arg0 + 9) == 0) {
        FUN_0035eb3c();
        counter = counter + 1;
        if (counter >= 0x7FFFFFFEu) {
            break;
        }
    }
}
{
    void* p = *(void**)((uint8_t*)arg0 + 4);
    if (p != 0) {
        void** vptr = *(void***)p;
        ((void (*)(void*))vptr[1])(p);
        *(void**)((uint8_t*)arg0 + 4) = (void*)0;
    }
}
return FUN_0030181c(arg0);
}
