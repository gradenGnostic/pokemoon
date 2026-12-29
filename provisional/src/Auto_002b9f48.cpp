// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern float FLOAT_002B9FE4;
void FUN_002fe954(void*, uint32_t);
extern "C" void* Auto_002b9f48(void* arg0) __asm__("Auto_002b9f48");
extern "C" void* Auto_002b9f48(void* arg0) {
uint8_t* s = (uint8_t*)arg0;
*(uint32_t*)(s + 0) = 0;
*(uint32_t*)(s + 4) = 0;
*(uint32_t*)(s + 8) = 0;
*(uint32_t*)(s + 0xc) = 0;
*(float*)(s + 0x14) = FLOAT_002B9FE4;
*(float*)(s + 0x10) = FLOAT_002B9FE4;
*(uint32_t*)(s + 0x1b0) = 0;
*(uint32_t*)(s + 0x1ac) = 0;
FUN_002fe954(s + 0x18, 0x194);
*(uint8_t*)(s + 0x1b4) = 0;
*(uint32_t*)(s + 0x1c4) = 0;
*(int32_t*)(s + 0x1cc) = -1;
*(uint32_t*)(s + 0x1c8) = 0;
*(void**)(s + 0x1d4) = (void*)(s + 0x1d4);
*(uint32_t*)(s + 0x1d0) = 0;
*(void**)(s + 0x1d8) = (void*)(s + 0x1d4);
*(void**)(s + 0x1e0) = (void*)(s + 0x1e0);
*(uint32_t*)(s + 0x1dc) = 0;
*(void**)(s + 0x1e4) = (void*)(s + 0x1e0);
*(uint32_t*)(s + 0x1f0) = 0;
*(uint8_t*)(s + 0x1f4) = 0;
*(uint8_t*)(s + 0x1f5) = 0;
*(uint8_t*)(s + 0x1f6) = 0;
*(uint8_t*)(s + 0x1f7) = 0;
*(uint32_t*)(s + 0x1f8) = 0;
*(uint32_t*)(s + 0x1fc) = 0;
*(uint32_t*)(s + 0x200) = 0;
*(uint32_t*)(s + 0x204) = 0;
return (void*)s;
}
