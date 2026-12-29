// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00582fd4(void* arg0, int32_t arg1);
void* FUN_003b04c4(void);
extern "C" void Auto_00582f38(void* arg0) __asm__("Auto_00582f38");
extern "C" void Auto_00582f38(void* arg0) {
uint8_t* p = (uint8_t*)arg0;
uint8_t* begin = *(uint8_t**)(p + 0x10);
uint8_t* end = *(uint8_t**)(p + 0x14);
int32_t sizeBytes = (int32_t)(end - begin);
uint32_t f4 = *(uint32_t*)(p + 4);
uint32_t f8 = *(uint32_t*)(p + 8);
uint32_t slack = f8 - ((uint32_t)sizeBytes >> 3);
if (slack < (f4 << 1)) return;
int32_t count = sizeBytes >> 3;
if (count != 0) { FUN_00582fd4(arg0, count); return; }
if (*(uint32_t*)(p + 0x0C) > f4) { FUN_00582fd4(arg0, 0); return; }
if (begin == 0) return;
{ int32_t i = 0; if (i < count) { do { i = i + 1; } while (i < count); } }
{ uint8_t* t = *(uint8_t**)FUN_003b04c4(); uint8_t* vt = *(uint8_t**)t; ((void (*)(void*, void*))*(void**)(vt + 4))((void*)t, (void*)begin); }
*(uint8_t**)(p + 0x14) = 0;
*(uint8_t**)(p + 0x10) = 0;
*(uint32_t*)(p + 0x08) = 0;
}
