// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void*);
void* FUN_00245a60(void);
void FUN_00242d9c(void*, uint16_t, int32_t);
int32_t FUN_0024310c(void*, void*);
void FUN_00242d80(void*, int32_t);
void FUN_002343fc(void*, const void*, uint32_t);
void FUN_001cb1f8(void*, void*);
int32_t FUN_004843bc(void*, int32_t);
int32_t FUN_001a0ecc(void*, void*, void*);
void FUN_00238b34(void*);
extern "C" int32_t Auto_0021a850(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0021a850");
extern "C" int32_t Auto_0021a850(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t stackObj[0x48];
void* sp0 = stackObj;
FUN_002389c4(sp0);
uint8_t* r6 = (uint8_t*)FUN_00245a60() + 0x50;
{
    uintptr_t vt = *(uintptr_t*)r6;
    ((void (*)(void*))*(uintptr_t*)(vt + 8u))(r6);
}
FUN_00242d9c(sp0, *(uint16_t*)((uint8_t*)arg0 + 0x20), 1);
if (FUN_0024310c(sp0, arg1) == 0) {
    uintptr_t vt = *(uintptr_t*)r6;
    ((void (*)(void*))*(uintptr_t*)(vt + 12u))(r6);
    FUN_00238b34(sp0);
    return 0;
}
FUN_00242d80(sp0, 3);
{
    uint32_t tmp = *(uint32_t*)((uint8_t*)arg2 + 0x14);
    FUN_002343fc(sp0, &tmp, 4u);
}
{
    void* head = *(void**)((uint8_t*)arg2 + 0x10);
    void* node = *(void**)head;
    while (node != head) {
        FUN_001cb1f8(sp0, (void*)((uint8_t*)node + 8));
        node = *(void**)node;
    }
}
FUN_001cb1f8(sp0, arg3);
{
    uint32_t litVal = *(uint32_t*)(uintptr_t)0x0021A9CCu;
    uintptr_t litAddr = (uintptr_t)*(uint32_t*)(uintptr_t)0x0021A9D0u;
    *(uint32_t*)(litAddr + 8u) = litVal;
}
if ((*(uint8_t*)((uint8_t*)arg0 + 0x34) != 0) && (FUN_004843bc(arg0, 0x10) != 0)) {
    uintptr_t vt = *(uintptr_t*)r6;
    ((void (*)(void*))*(uintptr_t*)(vt + 12u))(r6);
    int32_t result = FUN_001a0ecc(arg0, arg1, sp0);
    FUN_00238b34(sp0);
    return result;
}
{
    int32_t result = FUN_001a0ecc(arg0, arg1, sp0);
    uintptr_t vt = *(uintptr_t*)r6;
    ((void (*)(void*))*(uintptr_t*)(vt + 12u))(r6);
    FUN_00238b34(sp0);
    return result;
}
}
