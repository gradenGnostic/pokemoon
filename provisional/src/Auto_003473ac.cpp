// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00346f08(void*, void*, void*);
extern uint32_t DAT_003473c8;
extern "C" void* Auto_003473ac(void* arg0, void* arg1, void* arg2) __asm__("Auto_003473ac");
extern "C" void* Auto_003473ac(void* arg0, void* arg1, void* arg2) {
uint8_t* r = (uint8_t*)FUN_00346f08(arg0, arg1, arg2);
*(uint32_t*)r = DAT_003473c8;
*(void**)(r + 0x48) = arg2;
return r;
}
