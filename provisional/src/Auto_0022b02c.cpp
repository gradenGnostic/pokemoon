// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002389c4(void*);
extern void* FUN_00232050(void);
extern void FUN_00242d9c(void*, uint16_t, int32_t);
extern uint32_t FUN_0024310c(void*, void*);
extern void FUN_00242d80(void*, int32_t);
extern void FUN_002343fc(void*, void*, uint32_t);
extern uint32_t FUN_004843bc(void*, uint32_t);
extern uint32_t FUN_001a0ecc(void*, void*, void*);
extern void FUN_00238b34(void*);
extern uint32_t DAT_0022b16c;
extern void* PTR_0022b170;
extern "C" uint32_t Auto_0022b02c(void* arg0, int32_t* arg1, uint32_t* arg2) __asm__("Auto_0022b02c");
extern "C" uint32_t Auto_0022b02c(void* arg0, int32_t* arg1, uint32_t* arg2) {
uint8_t stackbuf[0x40];
FUN_002389c4(stackbuf);
void* p = FUN_00232050();
if (p != 0) p = *(void**)((uint8_t*)p + 0xc);
void* r4 = (void*)((uint8_t*)p + 0x50);
void (**vt)(void*) = (void (**)(void*))*(void**)r4;
vt[2](r4);
void* r6 = stackbuf;
FUN_00242d9c(r6, *(uint16_t*)((uint8_t*)arg0 + 0x20), 1);
if (FUN_0024310c(r6, arg1)) {
    FUN_00242d80(r6, 2);
    FUN_002343fc(r6, arg2, 4);
    *(uint32_t *)((uint8_t*)PTR_0022b170 + 4) = DAT_0022b16c;
    if (*(uint8_t*)((uint8_t*)arg0 + 0x34) != 0 && FUN_004843bc(arg0, 0x10)) {
        vt[3](r4);
        uint32_t ret = FUN_001a0ecc(arg0, arg1, stackbuf);
        FUN_00238b34(stackbuf);
        return ret;
    }
    uint32_t ret = FUN_001a0ecc(arg0, arg1, stackbuf);
    vt[3](r4);
    FUN_00238b34(stackbuf);
    return ret;
}
vt[3](r4);
FUN_00238b34(stackbuf);
return 0;
}
