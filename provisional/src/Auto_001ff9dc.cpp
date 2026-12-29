// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void* arg0);
void* FUN_00232050(void);
int32_t FUN_00242d9c(void* arg0, uint16_t arg1, int32_t arg2);
int32_t FUN_0024310c(void* arg0, void* arg1);
void FUN_00242d80(void* arg0, int32_t arg1);
void FUN_002252cc(void* arg0, int32_t arg1);
void FUN_001e8150(void* arg0, uint32_t arg1);
int32_t FUN_004843bc(void* arg0, int32_t arg1);
uint32_t FUN_001a0ecc(void* arg0, void* arg1, void* arg2);
void FUN_00238b34(void* arg0);
extern uint8_t* PTR_001ffb38;
extern uint32_t DAT_001ffb34;
extern "C" uint32_t Auto_001ff9dc(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_001ff9dc");
extern "C" uint32_t Auto_001ff9dc(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
uint8_t stackbuf[0x44];
FUN_002389c4(stackbuf);
uint8_t* p = (uint8_t*)FUN_00232050();
if (p != 0) {
    p = *(uint8_t**)((uint8_t*)p + 0x0C);
}
uintptr_t obj = (uintptr_t)p + 0x50;
((void (*)(uintptr_t))(*(uintptr_t*)(*(uintptr_t*)obj + 8)))(obj);

uint16_t h = *(uint16_t*)((uint8_t*)arg0 + 0x20);
FUN_00242d9c(stackbuf, h, 1);
if (FUN_0024310c(stackbuf, arg1) == 0) {
    ((void (*)(uintptr_t))(*(uintptr_t*)(*(uintptr_t*)obj + 0x0C)))(obj);
    FUN_00238b34(stackbuf);
    return 0;
}

FUN_00242d80(stackbuf, 0x19);
FUN_002252cc(stackbuf, arg2);
if (arg1 != 0) {
    FUN_001e8150(arg1, arg3);
}

*(uint32_t*)((uint8_t*)PTR_001ffb38 + 0x60) = DAT_001ffb34;

if (*((uint8_t*)arg0 + 0x34) != 0 && FUN_004843bc(arg0, 0x10) != 0) {
    ((void (*)(uintptr_t))(*(uintptr_t*)(*(uintptr_t*)obj + 0x0C)))(obj);
    uint32_t result = FUN_001a0ecc(arg0, arg1, stackbuf);
    FUN_00238b34(stackbuf);
    return result;
}

uint32_t result = FUN_001a0ecc(arg0, arg1, stackbuf);
((void (*)(uintptr_t))(*(uintptr_t*)(*(uintptr_t*)obj + 0x0C)))(obj);
FUN_00238b34(stackbuf);
return result;
}
