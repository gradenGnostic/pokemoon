// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t f_00182b90(void);
int32_t f_00182b9c(void);
int32_t f_00543010(void*);
void* f_00190a78(void*, uint32_t, int32_t);
extern uint32_t d_001F5AE4;
extern uint8_t d_001F5AE8;
extern void* d_001F5AEC;
extern void* d_001F5AF0;
extern "C" void* Auto_001f5a5c(void* arg0) __asm__("Auto_001f5a5c");
extern "C" void* Auto_001f5a5c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uint32_t*)self = d_001F5AE4;
*(uint8_t*)(self + 0x10) = 2;
*(uint8_t*)(self + 4) = 2;
int32_t v5 = f_00182b90();
int32_t v0 = f_00182b9c();
*(uint32_t*)(self + 0xC) = (uint32_t)v0;
*(uint32_t*)(self + 8) = (uint32_t)v5;
*(uint8_t*)(self + 5) = 0x12;
*(uint32_t*)(self + 0x18) = 0;
*(uint8_t*)(self + 0x20) = 1;
int32_t arg2 = 0;
if (d_001F5AE8 != 0) {
    arg2 = f_00543010(d_001F5AEC);
}
void* r = f_00190a78(d_001F5AF0, 4, arg2);
*(uint32_t*)(self + 0x14) = *(uint32_t*)((uint8_t*)*(void**)((uint8_t*)r + 0x24) + 0x58);
return arg0;
}
