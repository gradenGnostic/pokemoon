// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t f_0035ca3c(void* arg0);
uint32_t f_002c389c(void* arg0);
uint32_t f_0049bba4(void* arg0);
void f_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
extern "C" uint32_t Auto_003ac2d4(void* arg0) __asm__("Auto_003ac2d4");
extern "C" uint32_t Auto_003ac2d4(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint32_t idx = *(uint32_t*)(p + 0x10);
uint8_t* entry = *(uint8_t**)(p + 0x0C) + idx * 16;
int32_t v14 = *(int32_t*)(p + 0x14);
if (v14 == -1) return 1;
if (*(uint32_t*)entry != 0) return 1;
if (f_0035ca3c(*(void**)(p + 4)) == 0) return 1;
*(uint32_t*)(entry + 0x0C) = f_002c389c((void*)(*(uint8_t**)(p + 8) + 0x0C));
if (f_0049bba4(*(void**)(p + 4)) == 0) {
    f_001074bc(0, 0, 0);
}
*(uint32_t*)entry = 1;
*(uint32_t*)(entry + 4) = *(uint32_t*)(p + 0x14);
*(int32_t*)(p + 0x14) = -1;
return 2;
}
