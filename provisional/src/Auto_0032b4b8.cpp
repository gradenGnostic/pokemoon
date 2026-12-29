// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00325430(void* arg0);
extern void* FUN_003276fc(void* arg0);
extern "C" void* Auto_0032b4b8(void* arg0) __asm__("Auto_0032b4b8");
extern "C" void* Auto_0032b4b8(void* arg0) {
uint8_t* p = (uint8_t*)arg0 + 0x7c;
p = (uint8_t*)FUN_00325430((void*)p);
return FUN_003276fc((void*)(p - 0x7c));
}
