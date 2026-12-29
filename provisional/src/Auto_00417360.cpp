// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00417e64(void* arg0);
void* FUN_003287a0(void* arg0, void* arg1);
void* FUN_00105500(uint32_t arg0, uint32_t arg1);
void* FUN_003627dc(void* arg0);
void FUN_003623ec(void* arg0, uint32_t arg1, void* arg2, void* arg3);
void* FUN_00366968(void* arg0);
void FUN_00364b94(void* arg0, uint32_t arg1, void* arg2);
void FUN_00417ab4(void* arg0);
void* FUN_0036282c(void* arg0);
void FUN_0030181c(void* arg0);
extern "C" uint32_t Auto_00417360(void* arg0, void* arg1, uint32_t arg2, void* arg3, void* arg4) __asm__("Auto_00417360");
extern "C" uint32_t Auto_00417360(void* arg0, void* arg1, uint32_t arg2, void* arg3, void* arg4) {
if (arg1 == (void*)0 || arg3 == (void*)0) {
    return 0u;
}
FUN_00417e64(arg0);
*(void**)((uint8_t*)arg0 + 4) = arg3;
*(uint32_t*)((uint8_t*)arg0 + 0x28) = arg2;
((void (*)(void*, uint32_t))*(void**)((uint8_t*)(*(void**)arg0) + 0x10))(arg0, 1u);
if (arg4 != (void*)0) {
    void* p = *(void**)((uint8_t*)*(void**)((uint8_t*)arg0 + 4) + 0x104);
    if (p != (void*)0) {
        ((void (*)(void*))*(void**)((uint8_t*)(*(void**)p) + 4))(p);
    }
    *(void**)((uint8_t*)*(void**)((uint8_t*)arg0 + 4) + 0x104) = (void*)0;
    void* q = *(void**)((uint8_t*)arg0 + 0xCC);
    if (q != (void*)0) {
        FUN_0030181c(FUN_0036282c(q));
        *(void**)((uint8_t*)arg0 + 0xCC) = (void*)0;
    }
    void* res = FUN_003287a0(arg1, arg4);
    *(void**)((uint8_t*)*(void**)((uint8_t*)arg0 + 4) + 0x104) = res;
    void* obj = FUN_00105500(0x30u, *(uint32_t*)((uint8_t*)arg0 + 0x28));
    if (obj != (void*)0) {
        obj = FUN_003627dc(obj);
    }
    *(void**)((uint8_t*)arg0 + 0xCC) = obj;
    FUN_003623ec(obj, *(uint32_t*)((uint8_t*)arg0 + 0x28), *(void**)((uint8_t*)arg0 + 4), res);
}
if (*(void**)((uint8_t*)*(void**)((uint8_t*)arg0 + 4) + 0x13C) == (void*)0) {
    void* obj2 = FUN_00105500(0x17Cu, *(uint32_t*)((uint8_t*)arg0 + 0x28));
    if (obj2 != (void*)0) {
        obj2 = FUN_00366968(obj2);
    }
    *(void**)((uint8_t*)arg0 + 0x20) = obj2;
    FUN_00364b94(obj2, *(uint32_t*)((uint8_t*)arg0 + 0x28), *(void**)((uint8_t*)arg0 + 4));
    for (int32_t i = 0; i < 8; i = i + 1) {
        uint8_t* base = (uint8_t*)arg0 + i * 20;
        *(uint32_t*)(base + 0x2C) = 0xFFFFFFFFu;
        *(uint32_t*)(base + 0x30) = 0xFFFFFFFFu;
        *(uint32_t*)(base + 0x34) = 0xFFFFFFFFu;
        *(uint32_t*)(base + 0x38) = 0xFFFFFFFFu;
        *(uint32_t*)(base + 0x3C) = 0xFFFFFFFFu;
    }
}
FUN_00417ab4(arg0);
((void (*)(void*))*(void**)((uint8_t*)(*(void**)arg0) + 0x68))(arg0);
return 1u;
}
