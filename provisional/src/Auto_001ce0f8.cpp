// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint32_t DAT_001ce240;
extern uint8_t DAT_001ce244;
extern void* DAT_001ce248;
extern void* DAT_001ce24c;
extern void* DAT_001ce250;
extern void* DAT_001ce254;
extern void* DAT_001ce258;
extern uint8_t DAT_001ce25c[];
extern uint8_t DAT_001ce260[];
extern uint32_t DAT_001ce264[2];
extern void* FUN_00543010(void* arg0);
extern void* FUN_00190a78(void* arg0, uint32_t arg1, void* arg2);
extern int32_t FUN_0018fac8(void* arg0, uint32_t arg1, void* arg2);
extern void FUN_001824ac(void* arg0, void* arg1, uint32_t arg2, uint32_t arg3);
extern uint32_t FUN_001b9e24(void* arg0, void* arg1);
extern uint32_t FUN_00230010(void* arg0, uint32_t arg1);
extern "C" uint32_t Auto_001ce0f8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001ce0f8");
extern "C" uint32_t Auto_001ce0f8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t* self = (uint8_t*)arg0;
uint32_t saved = DAT_001ce240;
if (self[0x120] != 1) {
    uint8_t* list = *(uint8_t**)(self + 0x1D0);
    uint8_t* node = *(uint8_t**)list;
    while (node != *(uint8_t**)(self + 0x1D0)) {
        node = *(uint8_t**)node;
    }
    uintptr_t msg[4];
    msg[0] = (uintptr_t)saved;
    msg[1] = (uintptr_t)DAT_001ce264[0];
    msg[2] = (uintptr_t)DAT_001ce264[1];
    msg[3] = (uintptr_t)DAT_001ce260;
    return FUN_001b9e24(arg0, (void*)msg);
}
void* ctx = *(void**)(self + 0x74);
void* v = (void*)0;
if (DAT_001ce244 != 0) {
    v = FUN_00543010(*(void**)DAT_001ce248);
}
void* obj = FUN_00190a78(DAT_001ce24c, 4u, v);
uint8_t* inner = *(uint8_t**)((uint8_t*)obj + 0x34);
uint8_t* vt = *(uint8_t**)inner;
typedef int32_t (*MFn)(void*, void*);
MFn mfn = *(MFn*)(vt + 0x28);
int32_t res = mfn((void*)inner, ctx);
if (res == 0 || self[0x248] != 0) {
    return FUN_00230010(arg0, 0x32u);
}
if (FUN_0018fac8((void*)(self + 0x110), 4u, DAT_001ce250) == 0) {
    FUN_001824ac(DAT_001ce258, DAT_001ce254, 0xE000000Eu, 0u);
}
uintptr_t msg2[4];
uint32_t* p = (uint32_t*)(DAT_001ce25c + 0xB8);
msg2[0] = (uintptr_t)saved;
msg2[1] = (uintptr_t)p[0];
msg2[2] = (uintptr_t)p[1];
msg2[3] = (uintptr_t)DAT_001ce260;
FUN_001b9e24(arg0, (void*)msg2);
*(uint32_t*)(self + 0x10C) = 3u;
return 3u;
}
