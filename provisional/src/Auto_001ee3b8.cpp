// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0053e594(void* obj, void* out);
void FUN_0053e534(void* obj, void* out);
void* FUN_00543010(void* arg);
void* FUN_00190a78(void* arg0, uint32_t arg1, void* arg2);
void* FUN_0047bed4(void* arg0);
void* FUN_00215288(void* arg0, const void* arg1);
void FUN_00215834(void* arg0, void* arg1, uint32_t arg2);
void FUN_0047e210(void* arg0);
extern uint8_t* PTR_001ee4d8;
extern void** PTR_001ee4dc;
extern void* PTR_001ee4e0;
extern "C" void Auto_001ee3b8(void* arg0, void* arg1) __asm__("Auto_001ee3b8");
extern "C" void Auto_001ee3b8(void* arg0, void* arg1) {
uint8_t* ctx = (uint8_t*)arg1;
void* obj34 = *(void**)(ctx + 0x34);
uint32_t outFloatBits = 0;
uint8_t outByte = 0;
FUN_0053e594(obj34, &outFloatBits);
if (*(uint8_t*)((uint8_t*)obj34 + 4) != 0) {
    return;
}
FUN_0053e534(obj34, &outByte);
if (*(uint8_t*)((uint8_t*)obj34 + 4) != 0) {
    return;
}
uint8_t bval = outByte;
void* lockArg = (void*)0;
if (*PTR_001ee4d8 != 0) {
    lockArg = FUN_00543010(*PTR_001ee4dc);
}
void* tmp = FUN_00190a78(PTR_001ee4e0, 4, lockArg);
void* candidate = FUN_0047bed4(*(void**)((uint8_t*)tmp + 0x38));
void* selected = (void*)0;
if (candidate != 0) {
    uint8_t* vptr = *(uint8_t**)candidate;
    int32_t (*vfn)(void*) = *(int32_t (**)(void*))(vptr + 0x0C);
    if (vfn(candidate) == 7) {
        selected = candidate;
    }
}
if (bval != 0xFF) {
    void* lockArg2 = (void*)0;
    if (*PTR_001ee4d8 != 0) {
        lockArg2 = FUN_00543010(*PTR_001ee4dc);
    }
    void* tmp2 = FUN_00190a78(PTR_001ee4e0, 4, lockArg2);
    uint16_t h = *(uint16_t*)((uint8_t*)(*(void**)((uint8_t*)tmp2 + 0x40)) + 0x14);
    if (h != 0x10) {
        uint32_t stackWord = *(uint32_t*)((uint8_t*)selected + 0x0C);
        void* r = FUN_00215288((uint8_t*)arg0 + 0xA0, &outFloatBits);
        FUN_00215834(r, &stackWord, (uint32_t)bval);
    }
}
FUN_0047e210(arg1);
return;
}
