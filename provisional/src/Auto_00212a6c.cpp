// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
int32_t FUN_001e12d4(void* arg0, void* arg1);
void FUN_00240ce4(void* arg0, const void* arg1);
void FUN_0017c760(void* arg0);
uint8_t FUN_00483fb0(void* arg0);
int32_t FUN_001e1964(void* arg0, void* arg1, void* arg2);
void* FUN_002300b8(void* arg0);
void* FUN_0017a570(uint32_t arg0);
void* FUN_001b9c80(void* arg0, void* arg1, void* arg2);
void* FUN_00240c90(void* arg0, const void* arg1);
void* FUN_002125bc(void* arg0, void* arg1);
extern uint32_t DAT_00212bcc;
extern uint32_t DAT_00212bdc;
extern uint32_t DAT_00212be0;
extern uint32_t DAT_00212bd0;
extern uint32_t DAT_00212bd4;
extern uint8_t DAT_00212bd8[];
extern "C" void* Auto_00212a6c(void* arg0) __asm__("Auto_00212a6c");
extern "C" void* Auto_00212a6c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
uint32_t frameWords[10] = {0};
uint8_t* frame = (uint8_t*)frameWords;
void* ctx = FUN_00232050();
if (FUN_001e12d4(*(void**)((uint8_t*)ctx + 0x10), *(void**)(self + 0x68)) == 0) {
    *(uint32_t*)(frame + 0x24) = DAT_00212bdc;
    void* built = FUN_00240c90(frame + 0x18, frame + 0x24);
    return FUN_002125bc(arg0, built);
}
if (*(self + 0xa0) != 2) {
    *(uint32_t*)(frame + 0x18) = *(uint32_t*)(self + 0xc8);
    *(uint32_t*)(frame + 0x1c) = *(uint32_t*)(self + 0xcc);
    *(uint32_t*)(frame + 0x20) = *(uint32_t*)(self + 0xd0);
    FUN_00240ce4(self + 0x178, frame + 0x18);
}
FUN_0017c760(self + 0x90);
*(frame + 0x04) = 0;
*(uint32_t*)(frame + 0x00) = DAT_00212bcc;
*(uint32_t*)(frame + 0x10) = *(uint32_t*)(self + 0x140);
*(uint32_t*)(frame + 0x08) = *(uint32_t*)(self + 0x110);
*(uint32_t*)(frame + 0x0c) = *(uint32_t*)(self + 0x114);
*(frame + 0x14) = FUN_00483fb0(self + 0x178);
{
    uint8_t* obj = *(uint8_t**)(self + 0x6c);
    uint8_t* vt = *(uint8_t**)obj;
    typedef int32_t (*Fn)(void*, void*, void*);
    Fn fn = ((Fn*)vt)[12];
    if (fn(obj, self + 0x90, frame) == 0) {
        *(uint32_t*)(frame + 0x24) = DAT_00212be0;
        void* built = FUN_00240c90(frame + 0x18, frame + 0x24);
        return FUN_002125bc(arg0, built);
    }
}
{
    void* ctx2 = FUN_00232050();
    FUN_001e1964(*(void**)((uint8_t*)ctx2 + 0x10), *(void**)(self + 0x68), *(void**)(self + 0xd4));
}
FUN_002300b8(arg0);
void* mem = FUN_0017a570(0x10u);
if (mem != 0) {
    uint8_t* m = (uint8_t*)mem;
    uint32_t* src = (uint32_t*)(uintptr_t)DAT_00212bd0;
    *(uint32_t*)(m + 0) = DAT_00212bd4;
    *(uint32_t*)(m + 4) = src[0];
    *(uint32_t*)(m + 8) = src[1];
    *(uint32_t*)(m + 12) = (uint32_t)(uintptr_t)&DAT_00212bd8[0];
}
return FUN_001b9c80(arg0, self + 0x90, mem);
}
