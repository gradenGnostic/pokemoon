// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00325430(void);
void* FUN_00328d90(void* arg0);
extern "C" void* Auto_004ae7b8(void* arg0) __asm__("Auto_004ae7b8");
extern "C" void* Auto_004ae7b8(void* arg0) {
uint8_t* a = (uint8_t*)FUN_00325430();
uint8_t* b = (uint8_t*)FUN_00328d90(a - 0xB4);
uint8_t* c = *(uint8_t**)(b + 4);
uint8_t* vt = *(uint8_t**)c;
return ((void* (*)(void*, void*))*(void**)(vt + 0x10))(c, b);
}
