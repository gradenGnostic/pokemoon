// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_00583660;
void* FUN_0030181c(void*);
extern "C" void* Auto_00583604(void* arg0) __asm__("Auto_00583604");
extern "C" void* Auto_00583604(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
*(uint32_t*)p = DAT_00583660;
void* a = *(void**)(p + 0x10);
if (a != 0) {
    void* vt = *(void**)a;
    (*(void (**)(void*))((uint8_t*)vt + 4))(a);
    *(void**)(p + 0x10) = 0;
}
void* b = *(void**)(p + 0x0c);
if (b != 0) {
    void* vt = *(void**)b;
    (*(void (**)(void*))((uint8_t*)vt + 4))(b);
    *(void**)(p + 0x0c) = 0;
}
return FUN_0030181c(arg0);
}
