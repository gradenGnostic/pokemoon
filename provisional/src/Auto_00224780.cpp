// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_002247d0;
void FUN_00190d74(void* arg0);
void* FUN_00234b88(void* arg0);
void* FUN_001e8360(void* arg0);
void* FUN_00230558(void* arg0);
void* FUN_0017cad8(void* arg0);
void* FUN_001b9ee8(void* arg0);
void FUN_0017a54c(void* arg0);
extern "C" void Auto_00224780(void* arg0) __asm__("Auto_00224780");
extern "C" void Auto_00224780(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(void**)self = DAT_002247d0;
uint8_t* p = *(uint8_t**)(self + 0xF0);
if (p != 0) FUN_00190d74((void*)(p - 4));
void* r = FUN_00234b88((void*)(self + 0x178));
r = FUN_001e8360((void*)((uint8_t*)r - 0x78));
r = FUN_00230558((void*)((uint8_t*)r - 0x28));
r = FUN_0017cad8((void*)((uint8_t*)r - 0x60));
r = FUN_001b9ee8((void*)((uint8_t*)r - 0x78));
FUN_0017a54c(r);
}
