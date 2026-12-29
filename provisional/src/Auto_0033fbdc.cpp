// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0033FC0C;
void FUN_00358090(void*);
extern "C" void* Auto_0033fbdc(void* arg0) __asm__("Auto_0033fbdc");
extern "C" void* Auto_0033fbdc(void* arg0) {
uint32_t p = *(uint32_t*)((uint8_t*)arg0 + 0x10);
*(uint32_t*)arg0 = DAT_0033FC0C;
if (p != 0) {
    FUN_00358090((void*)(uintptr_t)p);
    *(uint32_t*)((uint8_t*)arg0 + 0x10) = 0;
}
return arg0;
}
