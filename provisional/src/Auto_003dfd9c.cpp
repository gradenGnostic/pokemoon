// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_0041efa4(int32_t);
extern void FUN_003ded8c(void*);
extern void FUN_003de8f4(void*,uint32_t*);
extern void FUN_003de400(void*);
extern void FUN_003df468(void*,void*);
extern "C" uint8_t* Auto_003dfd9c(int32_t arg0, uint32_t* arg1) __asm__("Auto_003dfd9c");
extern "C" uint8_t* Auto_003dfd9c(int32_t arg0, uint32_t* arg1) {
void* p = *(void**)((uintptr_t)arg0 + 0x24);
int8_t b = *(int8_t*)((uintptr_t)p + 0x2c);
if (b != 0) return (uint8_t*)FUN_0041efa4(1);
uint8_t buf[12];
FUN_003ded8c(buf);
FUN_003de8f4(buf,arg1);
FUN_003de400(buf);
void* obj = *(void**)((uintptr_t)arg0 + 0x24);
FUN_003df468(obj,buf);
return buf;
}
