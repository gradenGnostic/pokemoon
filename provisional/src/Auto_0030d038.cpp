// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0030d068;
void FUN_00358090(void* arg0);
extern "C" void* Auto_0030d038(void* arg0) __asm__("Auto_0030d038");
extern "C" void* Auto_0030d038(void* arg0) {
void* v = *(void**)((uint8_t*)arg0 + 0x10);
*(uint32_t*)arg0 = DAT_0030d068;
if (v != 0) {
    FUN_00358090(v);
    *(void**)((uint8_t*)arg0 + 0x10) = 0;
}
return arg0;
}
