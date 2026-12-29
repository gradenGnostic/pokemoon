// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_002389c4(void* p);
void* FUN_00232050(void);
void FUN_00242d9c(void* p, uint32_t a, uint32_t b);
int32_t FUN_0024310c(void* p, void* q);
void FUN_00242d80(void* p, uint32_t a);
void FUN_002252cc(void* p, uint32_t a);
void FUN_001e8150(void* p, uint32_t a);
int32_t FUN_004843bc(void* p, uint32_t a);
uint32_t FUN_001a0ecc(void* a, void* b, void* c);
void FUN_00238b34(void* p);
extern uint8_t* DAT_0020b0ac;
extern uint32_t DAT_0020b0a8;
extern "C" uint32_t Auto_0020af40(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_0020af40");
extern "C" uint32_t Auto_0020af40(uint8_t* arg0, void* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4) {
uint8_t stackbuf[64];
FUN_002389c4((void*)stackbuf);
uint8_t* tmp = (uint8_t*)FUN_00232050();
uintptr_t r4addr;
if (tmp != (uint8_t*)0) {
    r4addr = (uintptr_t)(*(uint8_t**)(tmp + 0x0c));
} else {
    r4addr = (uintptr_t)0;
}
r4addr += 0x50;
uint8_t* r4obj = (uint8_t*)r4addr;
{
    uint8_t* vt = *(uint8_t**)r4obj;
    ((void (*)(void*))(*(uintptr_t*)(vt + 8)))((void*)r4obj);
}
{
    uint16_t v = *(uint16_t*)(arg0 + 0x20);
    FUN_00242d9c((void*)stackbuf, (uint32_t)v, (uint32_t)1);
}
if (FUN_0024310c((void*)stackbuf, arg1) == 0) {
    uint8_t* vt = *(uint8_t**)r4obj;
    ((void (*)(void*))(*(uintptr_t*)(vt + 12)))((void*)r4obj);
    FUN_00238b34((void*)stackbuf);
    return 0;
}
FUN_00242d80((void*)stackbuf, (uint32_t)0x21);
FUN_002252cc((void*)stackbuf, arg2);
if (arg1 != (void*)0) {
    FUN_001e8150(arg1, arg3);
    FUN_001e8150(arg1, arg4);
}
*(uint32_t*)(DAT_0020b0ac + 0x80) = DAT_0020b0a8;
if ((*(uint8_t*)(arg0 + 0x34) != 0) && (FUN_004843bc((void*)arg0, (uint32_t)0x10) != 0)) {
    uint8_t* vt = *(uint8_t**)r4obj;
    ((void (*)(void*))(*(uintptr_t*)(vt + 12)))((void*)r4obj);
    uint32_t res = FUN_001a0ecc((void*)arg0, arg1, (void*)stackbuf);
    FUN_00238b34((void*)stackbuf);
    return res;
}
{
    uint32_t res = FUN_001a0ecc((void*)arg0, arg1, (void*)stackbuf);
    uint8_t* vt = *(uint8_t**)r4obj;
    ((void (*)(void*))(*(uintptr_t*)(vt + 12)))((void*)r4obj);
    FUN_00238b34((void*)stackbuf);
    return res;
}
}
