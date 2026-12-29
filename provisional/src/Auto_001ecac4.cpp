// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002389c4(void*);
void* FUN_00245a60(void*);
void FUN_00242d9c(void*, uint16_t, int32_t);
int32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, int32_t);
void FUN_00544168(void*, int32_t);
void FUN_0053eff4(void*, int32_t);
int32_t FUN_004843bc(void*, int32_t);
void* FUN_001a0ecc(void*, void*, void*);
void FUN_00238b34(void*);
extern "C" void* Auto_001ecac4(void* arg0, void* arg1, int32_t arg2, int32_t arg3) __asm__("Auto_001ecac4");
extern "C" void* Auto_001ecac4(void* arg0, void* arg1, int32_t arg2, int32_t arg3) {
uint8_t* r5 = (uint8_t*)arg0 + 0x10;
void* sb = arg1;
int32_t r7 = arg2;
int32_t r8 = arg3;
uint8_t stack[0x44];
void* t = FUN_002389c4(stack);
void* r4 = (uint8_t*)FUN_00245a60(t) + 0x50;
{
    typedef void (*mfn)(void*);
    mfn m = *reinterpret_cast<mfn*>((uint8_t*)*reinterpret_cast<void**>(r4) + 8);
    m(r4);
}
uint8_t* r6 = stack;
FUN_00242d9c(r6, *reinterpret_cast<uint16_t*>((uint8_t*)r5 + 0x20), 1);
int32_t cond = FUN_0024310c(r6, sb);
if (cond == 0) {
    {
        typedef void (*mfn)(void*);
        mfn m = *reinterpret_cast<mfn*>((uint8_t*)*reinterpret_cast<void**>(r4) + 0xC);
        m(r4);
    }
    FUN_00238b34(r6);
    return 0;
}
FUN_00242d80(r6, 3);
FUN_00544168(r6, r7);
FUN_0053eff4(r6, r8);
*reinterpret_cast<void**>((uint8_t*)*reinterpret_cast<void**>(0x001ECC14) + 8) = *reinterpret_cast<void**>(0x001ECC10);
uint8_t flag = *reinterpret_cast<uint8_t*>((uint8_t*)r5 + 0x34);
if (flag != 0) {
    int32_t ok = FUN_004843bc(r5, 0x10);
    if (ok != 0) {
        {
            typedef void (*mfn)(void*);
            mfn m = *reinterpret_cast<mfn*>((uint8_t*)*reinterpret_cast<void**>(r4) + 0xC);
            m(r4);
        }
        void* res = FUN_001a0ecc(r5, sb, r6);
        FUN_00238b34(r6);
        return res;
    }
}
void* res = FUN_001a0ecc(r5, sb, r6);
{
    typedef void (*mfn)(void*);
    mfn m = *reinterpret_cast<mfn*>((uint8_t*)*reinterpret_cast<void**>(r4) + 0xC);
    m(r4);
}
FUN_00238b34(r6);
return res;
}
