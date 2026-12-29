// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0033BFA8;
void FUN_0033bd9c(void*, void*);
void* FUN_00339bdc(void*);
extern "C" void* Auto_0033bf78(void* arg0) __asm__("Auto_0033bf78");
extern "C" void* Auto_0033bf78(void* arg0) {
uint8_t tmp[8];
*(uint32_t*)arg0 = DAT_0033BFA8;
FUN_0033bd9c((void*)tmp, arg0);
return FUN_00339bdc(arg0);
}
