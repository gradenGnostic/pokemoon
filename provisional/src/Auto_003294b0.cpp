// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00100050(void*, void*, uint32_t, uint32_t);
extern void* DAT_00329548;
extern void* DAT_0032954C;
extern void* DAT_00329550;
extern void* DAT_00329558;
extern void* DAT_0032955C;
extern "C" void* Auto_003294b0(void* arg0) __asm__("Auto_003294b0");
extern "C" void* Auto_003294b0(void* arg0) {
*(void**)arg0 = DAT_00329550;
*(uint32_t*)((uint8_t*)arg0 + 0x04) = 0;
if (DAT_00329548 != 0) {
*(void**)((uint8_t*)arg0 + 0x04) = DAT_00329548;
} else if (DAT_0032954C != 0) {
*(void**)((uint8_t*)arg0 + 0x04) = DAT_0032954C;
}
DAT_00329548 = 0;
*(void**)arg0 = DAT_00329558;
*(uint32_t*)((uint8_t*)arg0 + 0x08) = 0;
*(uint32_t*)((uint8_t*)arg0 + 0x0C) = 0;
*(uint8_t*)((uint8_t*)arg0 + 0x10) = 1;
FUN_00100050((uint8_t*)arg0 + 0x14, DAT_0032955C, 8, 2);
return arg0;
}
