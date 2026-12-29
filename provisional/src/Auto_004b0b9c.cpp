// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_004b0b9c(void* arg0, uint8_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_004b0b9c");
extern "C" void Auto_004b0b9c(void* arg0, uint8_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* r4 = (uint8_t*)arg0 - 0x20;
*(uint8_t*)(r4 + 0x2c) = arg1;
*(int32_t*)(r4 + 0x8) = 2;
if (arg1 == 0xfe) return;
uint8_t* obj = *(uint8_t**)(r4 + 0x30);
*(uint8_t*)(r4 + 0x2d) = (uint8_t)arg2;
*(uint8_t*)(r4 + 0x2e) = (uint8_t)arg3;
if (obj == 0) return;
uint8_t* r5 = obj + 0x3c;
uint8_t* r6 = obj + 0x48;
*(uint32_t*)r5 = arg2;
*(uint32_t*)(r5 + 4) = arg3;
if (*(uint8_t*)(r4 + 0x2d) == 0xff) return;
void* t = ((void*(*)(void*))0x1048b4)(obj);
void* p = *(void**)((uint8_t*)t + 0x24);
uint8_t b2 = *(uint8_t*)(r4 + 0x2d);
uint8_t b3 = *(uint8_t*)(r4 + 0x2e);
(void)p; (void)b2; (void)b3; (void)r6;
}
