// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void*);
void FUN_00107730(void*);
void* FUN_004a2fbc(void*, uint32_t);
void FUN_00100d28(void*, void*, uint32_t);
extern "C" int16_t* Auto_0030dd28(uint8_t* arg0, uint32_t arg1) __asm__("Auto_0030dd28");
extern "C" int16_t* Auto_0030dd28(uint8_t* arg0, uint32_t arg1) {
void* s = arg0 + 4;
FUN_001076a8(s);
void* src = FUN_004a2fbc(arg0 + 0x18, (arg1 >> 24) & 0xFF);
int16_t* dst = (int16_t*)(arg0 + 0x80BC);
FUN_00100d28((void*)dst, src, 0x40);
FUN_00107730(s);
return dst;
}
