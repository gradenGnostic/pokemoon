// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t* FUN_002c5ab8(uint32_t*);
extern "C" uint32_t* Auto_002a5b44(uint32_t* arg0) __asm__("Auto_002a5b44");
extern "C" uint32_t* Auto_002a5b44(uint32_t* arg0) {
uint32_t* obj = FUN_002c5ab8(arg0);
obj[0] = *(const uint32_t*)(uintptr_t)(0x002A5B44 + 20);
return obj;
}
