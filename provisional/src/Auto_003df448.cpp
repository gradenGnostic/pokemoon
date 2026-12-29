// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003de8f4(void* arg0);
void* FUN_003df468(void* arg0, void* arg1);
extern "C" void* Auto_003df448(void* arg0, void* arg1) __asm__("Auto_003df448");
extern "C" void* Auto_003df448(void* arg0, void* arg1) {
FUN_003de8f4((void*)((uint8_t*)arg0 + 0x18));
void* r0 = *(void**)((uint8_t*)arg0 + 0x24);
void* r1 = (void*)((uint8_t*)arg0 + 0x18);
return FUN_003df468(r0, r1);
}
