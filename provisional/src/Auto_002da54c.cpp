// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_004b4a00(uint32_t arg0, void* arg1, uint32_t arg2);
void* FUN_0031f2d4(void* arg0, void* arg1);
void* FUN_002e0cb8(void* arg0, uint32_t arg1);
void FUN_0031f21c(void* arg0, void* arg1);
uint32_t FUN_0015fa40(void* arg0, void* arg1);
void* FUN_0031f35c(void* arg0);
void FUN_0030181c(void* arg0);
extern "C" uint32_t Auto_002da54c(uint8_t* arg0, void* arg1) __asm__("Auto_002da54c");
extern "C" uint32_t Auto_002da54c(uint8_t* arg0, void* arg1) {
uint8_t* self = arg0;
void* list = *(void**)(self + 0x80);
if (list == 0) return 0;
void* obj = FUN_004b4a00(0x1c, arg1, 1);
if (obj != 0) obj = FUN_0031f2d4(obj, arg1);
for (uint32_t i = 0; i < 6; i++) {
    int8_t idx = *(int8_t*)(self + 0x5e + i);
    if (idx == -1) continue;
    void* p = *(void**)(self + 8);
    if (p == 0) continue;
    void* r = FUN_002e0cb8(p, (uint32_t)(uint8_t)idx);
    if (r != 0) FUN_0031f21c(obj, r);
}
uint32_t ret = FUN_0015fa40(*(void**)(self + 0x80), obj);
if (obj != 0) {
    FUN_0030181c(FUN_0031f35c(obj));
}
return ret;
}
