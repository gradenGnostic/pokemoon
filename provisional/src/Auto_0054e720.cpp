// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
int32_t FUN_001e12d4(void* arg0, uint32_t arg1);
void FUN_0017c760(void* arg0);
int32_t FUN_001e1964(void* arg0, uint32_t arg1, uint32_t arg2);
void FUN_002300b8(void* arg0);
void* FUN_0017a570(uint32_t arg0);
void FUN_001b9c80(void* arg0, void* arg1, void* arg2);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_0054e36c(void* arg0, void* arg1);
extern "C" void Auto_0054e720(void* arg0) __asm__("Auto_0054e720");
extern "C" void Auto_0054e720(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* t = FUN_00232050();
if (FUN_001e12d4(*(void**)((uint8_t*)t + 0x10), *(uint32_t*)(self + 0x68)) == 0) {
    uint32_t msg = *(uint32_t*)(uintptr_t)0x0054E82Cu;
    void* tmp = (void*)(uintptr_t)msg;
    void* m = FUN_00240c90(&tmp, &msg);
    FUN_0054e36c(self, m);
    return;
}
FUN_0017c760(self + 0x90);
{
    void* obj6c = *(void**)(self + 0x6c);
    int32_t (*vfn)(void*, void*, void*, void*) = *(int32_t (**)(void*, void*, void*, void*))((uint8_t*)(*(void**)obj6c) + 0x18);
    if (vfn(obj6c, self + 0x90, self + 0x108, self + 0x1a8) == 0) {
        uint32_t msg = *(uint32_t*)(uintptr_t)0x0054E830u;
        void* tmp = (void*)(uintptr_t)msg;
        void* m = FUN_00240c90(&tmp, &msg);
        FUN_0054e36c(self, m);
        return;
    }
}
{
    void* t2 = FUN_00232050();
    FUN_001e1964(*(void**)((uint8_t*)t2 + 0x10), *(uint32_t*)(self + 0x68), *(uint32_t*)(self + 0xd4));
}
FUN_002300b8(self);
{
    uint8_t* obj = (uint8_t*)FUN_0017a570(0x10u);
    if (obj != 0) {
        uint32_t* src = *(uint32_t**)(uintptr_t)0x0054E820u;
        *(uint32_t*)(obj + 0) = *(uint32_t*)(uintptr_t)0x0054E824u;
        *(uint32_t*)(obj + 4) = src[0];
        *(uint32_t*)(obj + 8) = src[1];
        *(uint32_t*)(obj + 12) = (uint32_t)0x0054E828u;
    }
    FUN_001b9c80(self, self + 0x90, obj);
}
}
