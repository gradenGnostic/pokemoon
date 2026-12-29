// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint8_t* FUN_0041efa4(int32_t);
void FUN_003ded8c(void*);
void FUN_003decc0(void*, int32_t);
void* FUN_003de400(void*);
void FUN_003df468(void*, void*);
extern "C" uint8_t* Auto_003dfe0c(void* arg0) __asm__("Auto_003dfe0c");
extern "C" uint8_t* Auto_003dfe0c(void* arg0) {
if (*((int8_t*)*(void**)((uint8_t*)arg0 + 0x24) + 0x2c)) return FUN_0041efa4(1);
uint8_t buf[16];
FUN_003ded8c(buf);
FUN_003decc0(buf, 4);
FUN_003de400(buf);
FUN_003df468(*(void**)((uint8_t*)arg0 + 0x24), buf);
return buf;
}
