// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00557f40(void*);
extern void* DAT_003be564;
extern float DAT_003be568;
extern "C" void* Auto_003be50c(void* arg0) __asm__("Auto_003be50c");
extern "C" void* Auto_003be50c(void* arg0) {
void* p = FUN_00557f40(arg0);
*static_cast<void**>(p) = DAT_003be564;
uint8_t* b = static_cast<uint8_t*>(p);
b[4] = 0; b[5] = 0; b[6] = 0; b[7] = 0xFF;
b[8] = 0; b[9] = 0; b[10] = 0; b[11] = 0xFF;
*(uint32_t*)(b + 0x0C) = 0xFFFFFFFFU;
*(uint32_t*)(b + 0x10) = 0xFFFFFFFFU;
*(float*)(b + 0x18) = DAT_003be568;
b[0x1C] = 0;
*(uint32_t*)(b + 0x20) = 0;
return p;
}
