// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
void* FUN_001e12d4(void* arg0, void* arg1);
void FUN_0017c760(void* arg0);
int32_t FUN_0022d878(void* arg0, void* arg1, void* arg2, void* arg3);
void FUN_001e1964(void* arg0, void* arg1, void* arg2);
void FUN_002300b8(void* arg0);
void* FUN_0017a570(uint32_t arg0);
void FUN_001b9c80(void* arg0, void* arg1, void* arg2);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_001c41a4(void* arg0, void* arg1);
extern void* PTR_001c4798;
extern void* PTR_001c479c;
extern uint8_t LAB_001c47a0;
extern uint32_t DAT_001c47a4;
extern uint32_t DAT_001c47a8;
extern "C" void Auto_001c468c(void* arg0) __asm__("Auto_001c468c");
extern "C" void Auto_001c468c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint8_t stackbuf[16];
void* ctx = FUN_00232050();
void* found = FUN_001e12d4(*(void**)((uint8_t*)ctx + 0x10), *(void**)(self + 0x68));
if (found == 0) {
    *(uint32_t*)(stackbuf + 12) = DAT_001c47a4;
    void* msg = FUN_00240c90(stackbuf, stackbuf + 12);
    FUN_001c41a4(self, msg);
    return;
}
FUN_0017c760(self + 0x190);
*(uint32_t*)stackbuf = *(uint32_t*)(self + 0x2B0);
void* target = (uint8_t*)*(void**)(self + 0x6C) + 0x9C;
int32_t ok = FUN_0022d878(target, self + 0x190, stackbuf, self + 0x2B8);
if (ok == 0) {
    *(uint32_t*)(stackbuf + 12) = DAT_001c47a8;
    void* msg = FUN_00240c90(stackbuf, stackbuf + 12);
    FUN_001c41a4(self, msg);
    return;
}
ctx = FUN_00232050();
FUN_001e1964(*(void**)((uint8_t*)ctx + 0x10), *(void**)(self + 0x68), *(void**)(self + 0x1D4));
FUN_002300b8(self);
void* obj = FUN_0017a570(0x10);
if (obj != 0) {
    uint8_t* o = (uint8_t*)obj;
    uint8_t* table = (uint8_t*)PTR_001c4798;
    *(void**)o = PTR_001c479c;
    *(uint32_t*)(o + 4) = *(uint32_t*)(table + 0x20);
    *(uint32_t*)(o + 8) = *(uint32_t*)(table + 0x24);
    *(void**)(o + 12) = (void*)&LAB_001c47a0;
}
FUN_001b9c80(self, self + 0x190, obj);
}
