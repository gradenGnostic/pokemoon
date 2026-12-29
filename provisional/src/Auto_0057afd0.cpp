// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_003276fc(void* arg0);
extern "C" void* Auto_0057afd0(void* arg0) __asm__("Auto_0057afd0");
extern "C" void* Auto_0057afd0(void* arg0) {
uint8_t* r = (uint8_t*)FUN_003276fc(arg0);
uint8_t* a = *(uint8_t**)(r + 4);
void* (*fn)(void*, void*) = *(void* (**)(void*, void*))((uint8_t*)(*(void**)a) + 0x10);
return fn(a, r);
}
