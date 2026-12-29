// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
void* FUN_001e12d4(void* arg0, void* arg1);
void FUN_0017c1c0(void* arg0, uint32_t arg1, void* arg2, uint32_t arg3);
void* FUN_00542d1c(void* arg0);
void* FUN_00190a78(void* arg0, uint32_t arg1, uint32_t arg2);
void* FUN_001b2420(void* arg0);
extern uintptr_t DAT_001e3944;
extern uintptr_t DAT_001e3948;
extern uintptr_t DAT_001e394c;
extern uintptr_t DAT_001e3950;
extern uintptr_t DAT_001e3954;
extern uintptr_t DAT_001e3958;
extern "C" void* Auto_001e3828(void* arg0) __asm__("Auto_001e3828");
extern "C" void* Auto_001e3828(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
*(uintptr_t*)self = DAT_001e3944;
if (*(uint32_t*)(self + 0x1c) != 0) {
    uint8_t* s = (uint8_t*)FUN_00232050();
    uintptr_t p = 0;
    if (s != 0) {
        p = *(uintptr_t*)(s + 0x0c);
    }
    uint8_t* r5obj = (uint8_t*)(p + 0x50);
    uintptr_t vptr = *(uintptr_t*)r5obj;
    reinterpret_cast<void (*)(void*)>(*(uintptr_t*)(vptr + 8))(r5obj);
    uint8_t* s2 = (uint8_t*)FUN_00232050();
    uint8_t* res = (uint8_t*)FUN_001e12d4((void*)*(uintptr_t*)(s2 + 0x10), (void*)*(uintptr_t*)(self + 0x1c));
    if (res != 0 && *(uint8_t*)(res + 0x10) == 1) {
        uintptr_t tmp[3];
        tmp[0] = DAT_001e3948;
        tmp[1] = DAT_001e394c;
        tmp[2] = 0x73;
        FUN_0017c1c0(res, 3, (void*)tmp, 1);
    }
    vptr = *(uintptr_t*)r5obj;
    reinterpret_cast<void (*)(void*)>(*(uintptr_t*)(vptr + 0x0c))(r5obj);
}
if (*(uint8_t*)(self + 0x28) != 0) {
    uint8_t* g = (uint8_t*)DAT_001e3950;
    uint32_t val = 0;
    if (*(uint8_t*)(g + 6) != 0) {
        val = *(uint32_t*)FUN_00542d1c((void*)*(uintptr_t*)(g + 0x60));
    }
    void* obj = FUN_00190a78((void*)DAT_001e3954, 0x0e, val);
    uint8_t* r6obj = (uint8_t*)DAT_001e3958;
    uintptr_t vptr2 = *(uintptr_t*)r6obj;
    reinterpret_cast<void (*)(void*)>(*(uintptr_t*)(vptr2 + 8))(r6obj);
    *(int32_t*)((uint8_t*)obj + 0x24) = *(int32_t*)((uint8_t*)obj + 0x24) - 1;
    vptr2 = *(uintptr_t*)r6obj;
    reinterpret_cast<void (*)(void*)>(*(uintptr_t*)(vptr2 + 0x0c))(r6obj);
    *(uint8_t*)(self + 0x28) = 0;
}
return FUN_001b2420(arg0);
}
