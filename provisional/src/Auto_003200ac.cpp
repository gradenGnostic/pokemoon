// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0017090c(void*);
void FUN_00358090(void*);
extern void* DAT_003200e4;
extern "C" void* Auto_003200ac(void* arg0) __asm__("Auto_003200ac");
extern "C" void* Auto_003200ac(void* arg0) {
void* self = arg0;
*(void**)self = DAT_003200e4;
void* sub = (uint8_t*)self + 4;
FUN_0017090c(sub);
void* old = *(void**)((uint8_t*)self + 0x1c);
FUN_00358090(old);
*(void**)((uint8_t*)self + 0x1c) = 0;
sub = (uint8_t*)self + 4;
FUN_0017090c(sub);
return self;
}
