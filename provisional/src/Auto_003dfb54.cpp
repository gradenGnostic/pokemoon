// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003de8c8(void* arg0, uint32_t arg1);
void* FUN_003df468(void* arg0, void* arg1);
extern "C" void* Auto_003dfb54(void* arg0, uint32_t arg1) __asm__("Auto_003dfb54");
extern "C" void* Auto_003dfb54(void* arg0, uint32_t arg1) {
FUN_003de8c8((void*)((uint8_t*)arg0 + 0x18), arg1);
void* r0 = *(void**)((uint8_t*)arg0 + 0x24);
void* r1 = (void*)((uint8_t*)arg0 + 0x18);
return FUN_003df468(r0, r1);
}
