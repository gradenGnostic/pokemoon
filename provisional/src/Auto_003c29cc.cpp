// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_003c29cc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_003c29cc");
extern "C" void* Auto_003c29cc(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r4 = (uint8_t*)arg0;
*(uint32_t*)(r4 + 4) = arg3;
*(uint32_t*)(r4 + 8) = arg1;
*(uint32_t*)(r4 + 12) = arg2;
((void (*)(void*))(uintptr_t)0x003C2DC0)(r4);
return r4;
}
