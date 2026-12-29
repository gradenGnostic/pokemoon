// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_001a0884(void* arg0);
void* FUN_00245a60(void);
uint32_t FUN_0023ed14(void);
void FUN_00232a64(void* arg0);
uint8_t* FUN_00236b80(int32_t arg0);
void FUN_001ada1c(void* arg0);
extern uint8_t DAT_001a0ca4;
extern "C" uint32_t Auto_001a0b6c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001a0b6c");
extern "C" uint32_t Auto_001a0b6c(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* info = (uint8_t*)FUN_001a0884(self);
int32_t delta = *(int32_t*)(info + 8);
if (delta == 0) {
    if (DAT_001a0ca4 == 0) {
        return FUN_0023ed14();
    }
    uint8_t* obj = (uint8_t*)FUN_00245a60() + 0x50;
    void** vt = *(void***)obj;
    ((void (*)(void*))vt[2])(obj);
    FUN_0023ed14();
    return ((uint32_t (*)(void*))vt[3])(obj);
}
uint32_t tlo = *(uint32_t*)(self + 0x40);
uint32_t thi = *(uint32_t*)(self + 0x44);
uint64_t target64 = (((uint64_t)thi << 32) | tlo) + (int64_t)delta;
uint32_t now32[2];
FUN_00232a64(now32);
uint64_t now64 = ((uint64_t)now32[1] << 32) | now32[0];
if (now64 < target64) {
    uint32_t borrow = (now32[0] < (uint32_t)target64) ? 1u : 0u;
    return now32[1] - (uint32_t)(target64 >> 32) - borrow;
}
if (DAT_001a0ca4 != 0) {
    uint8_t* obj = (uint8_t*)FUN_00245a60() + 0x50;
    void** vt = *(void***)obj;
    ((void (*)(void*))vt[2])(obj);
    FUN_0023ed14();
    ((void (*)(void*))vt[3])(obj);
} else {
    FUN_0023ed14();
}
uint8_t* p = FUN_00236b80(1);
if (p[0x1c] != 0) {
    p = FUN_00236b80(1);
    FUN_001ada1c(p + 0x18);
}
uint32_t now2[2];
FUN_00232a64(now2);
*(uint32_t*)(self + 0x40) = now2[0];
*(uint32_t*)(self + 0x44) = now2[1];
return now2[0];
}
