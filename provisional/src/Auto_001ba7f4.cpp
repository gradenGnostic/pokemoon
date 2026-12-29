// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_236f84(void*);
extern "C" void Auto_001ba7f4(void* arg0) __asm__("Auto_001ba7f4");
extern "C" void Auto_001ba7f4(void* arg0) {
*(uint32_t*)arg0 = 0;
if (*(uint32_t*)((uint8_t*)arg0 + 0x1c) != 0) *(uint32_t*)((uint8_t*)arg0 + 0x1c) = 0;
void* p = (void*)((uint8_t*)arg0 + 0xc);
p = FUN_236f84(p);
uint32_t* r0 = (uint32_t*)p;
r0 = (uint32_t*)((uint8_t*)r0 - 0xc);
*r0 = 0;
*(r0 + 1) = 0;
}
