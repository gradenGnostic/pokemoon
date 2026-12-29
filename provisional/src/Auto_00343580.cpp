// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* DAT_003435D4;
extern void FUN_00358090(void*);
extern "C" void* Auto_00343580(void* arg0, int32_t arg1) __asm__("Auto_00343580");
extern "C" void* Auto_00343580(void* arg0, int32_t arg1) {
uint8_t* p = (uint8_t*)arg0;
*(void**)p = DAT_003435D4;
void* obj = *(void**)(p + 8);
if (obj != 0) {
    FUN_00358090(obj);
    *(void**)(p + 8) = 0;
}
*(void**)(p + 0x10) = 0;
*(uint16_t*)(p + 0x18) = 0;
*(uint16_t*)(p + 0x1a) = 0;
obj = *(void**)(p + 0x0c);
if (obj != 0) {
    FUN_00358090(obj);
    *(void**)(p + 0x0c) = 0;
}
*(void**)(p + 0x14) = 0;
return arg0;
}
