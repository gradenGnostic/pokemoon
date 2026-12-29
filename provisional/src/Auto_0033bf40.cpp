// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_0033BF74;
void FUN_0033bd9c(void*, void*);
void* FUN_0030181c(void*);
extern "C" void* Auto_0033bf40(void* arg0) __asm__("Auto_0033bf40");
extern "C" void* Auto_0033bf40(void* arg0) {
uint8_t tmp[8];
*(uint32_t*)arg0 = DAT_0033BF74;
FUN_0033bd9c((void*)tmp, arg0);
return FUN_0030181c(arg0);
}
