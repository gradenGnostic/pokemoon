// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* FUN_00245a60(void*);
extern "C" int32_t FUN_00483f30(void*, void*, int32_t);
extern "C" void FUN_001b9e24(void*, void*);
extern "C" void FUN_002301e0(void*);
extern "C" void Auto_002c731c(void* arg0, void* arg1, void* arg2) __asm__("Auto_002c731c");
extern "C" void Auto_002c731c(void* arg0, void* arg1, void* arg2) {
uint8_t* obj = reinterpret_cast<uint8_t*>(FUN_00245a60(arg0));
obj += 0x50;
void** vtbl = *reinterpret_cast<void***>(obj);
((void(*)(void*))vtbl[2])(obj);
uint8_t* r4 = *reinterpret_cast<uint8_t**>(arg2);
uint8_t* param2 = reinterpret_cast<uint8_t*>(arg1);
if (*reinterpret_cast<uint8_t*>(r4 + 0x22) == 2) {
    uint32_t* src = reinterpret_cast<uint32_t*>(param2);
    uint32_t buf[4] = { src[0], src[1], src[2], 0 };
    uint8_t flag = 0;
    if (FUN_00483f30(buf, &flag, 0)) {
        uintptr_t A = *reinterpret_cast<const uintptr_t*>(static_cast<uintptr_t>(0x002C740CULL));
        uint32_t stk[12] = {};
        stk[8] = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x002C7410ULL));
        stk[9] = *reinterpret_cast<const uint32_t*>(A);
        stk[10] = *reinterpret_cast<const uint32_t*>(A + 4);
        stk[11] = *reinterpret_cast<const uint32_t*>(static_cast<uintptr_t>(0x002C7408ULL));
        FUN_001b9e24(r4, stk + 8);
    }
    FUN_002301e0(r4);
}
uint32_t* ref = reinterpret_cast<uint32_t*>(r4 + 4);
int32_t old = static_cast<int32_t>(__atomic_fetch_sub(ref, 1u, __ATOMIC_RELAXED));
int32_t newval = old - 1;
if (newval == 0 && *reinterpret_cast<uint8_t*>(r4 + 8) == 0) {
    *reinterpret_cast<uint8_t*>(r4 + 8) = 1;
    void** vtbl2 = *reinterpret_cast<void***>(r4);
    ((void(*)(void*))vtbl2[1])(r4);
}
void** vtbl3 = *reinterpret_cast<void***>(obj);
((void(*)(void*))vtbl3[3])(obj);
}
