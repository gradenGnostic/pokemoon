// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00238d5c(void);
void FUN_0017b918(void*);
int32_t FUN_001dabe0(void*, void*, void*);
void FUN_0017b020(void*);
void FUN_00479210(void*);
void FUN_0017b9dc(void*);
extern uintptr_t DAT_001d35d0;
extern "C" uint32_t Auto_001d34ac(void* arg0) __asm__("Auto_001d34ac");
extern "C" uint32_t Auto_001d34ac(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* ctx = (uint8_t*)FUN_00238d5c();
if (*(void**)(ctx + 0x100) == (void*)0) {
    return 0;
}
alignas(4) uint8_t tmp[0x6c];
FUN_0017b918((void*)tmp);
uint8_t* sub = *(uint8_t**)(self + 0x1ac) + 8;
ctx = (uint8_t*)FUN_00238d5c();
if (FUN_001dabe0(*(void**)(ctx + 0x100), (void*)sub, (void*)tmp) == 0) {
    FUN_0017b9dc((void*)tmp);
    return 0;
}
sub = *(uint8_t**)(self + 0x1ac) + 8;
if (*(uint8_t*)(sub + 0x64) == 0) {
    FUN_0017b020((void*)sub);
}
uint16_t subVal = *(uint16_t*)(*(uint8_t**)(sub + 4) + 6);
uint16_t subSwapped = (uint16_t)((uint16_t)(subVal >> 8) | (uint16_t)(subVal << 8));
if (*(uint8_t*)(tmp + 0x64) == 0) {
    FUN_0017b020((void*)tmp);
}
uint16_t tmpVal = *(uint16_t*)(*(uint8_t**)(tmp + 4) + 6);
uint16_t tmpSwapped = (uint16_t)((uint16_t)(tmpVal >> 8) | (uint16_t)(tmpVal << 8));
if (subSwapped == tmpSwapped) {
    FUN_0017b9dc((void*)tmp);
    return 0;
}
sub = *(uint8_t**)(self + 0x1ac) + 8;
if (*(uint8_t*)(sub + 0x64) == 0) {
    FUN_0017b020((void*)sub);
}
uint16_t oldVal = *(uint16_t*)(*(uint8_t**)(sub + 4) + 6);
uint16_t oldSwapped = (uint16_t)((uint16_t)(oldVal >> 8) | (uint16_t)(oldVal << 8));
*(uint16_t*)(DAT_001d35d0 + (uintptr_t)self) = oldSwapped;
sub = *(uint8_t**)(self + 0x1ac) + 8;
if (*(uint8_t*)(tmp + 0x64) == 0) {
    FUN_0017b020((void*)tmp);
}
uint16_t newVal = *(uint16_t*)(*(uint8_t**)(tmp + 4) + 6);
uint16_t newSwapped = (uint16_t)((uint16_t)(newVal >> 8) | (uint16_t)(newVal << 8));
FUN_00479210((void*)sub);
*(uint16_t*)(*(uint8_t**)(sub + 4) + 6) = (uint16_t)((uint16_t)(newSwapped >> 8) | (uint16_t)(newSwapped << 8));
*(uint8_t*)(sub + 0x65) = 0;
FUN_0017b9dc((void*)tmp);
return 1;
}
