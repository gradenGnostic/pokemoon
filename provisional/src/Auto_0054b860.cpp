// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00232050(void);
int32_t FUN_001e12d4(void* arg0, void* arg1);
void FUN_00480784(void* arg0, void* arg1);
void FUN_00236d68(void* arg0);
void* FUN_00240c90(void* arg0, void* arg1);
void FUN_0054b7c4(void* arg0, void* arg1);
extern uint32_t DAT_0054b968;
extern "C" void Auto_0054b860(void* arg0, void* arg1) __asm__("Auto_0054b860");
extern "C" void Auto_0054b860(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* obj = (uint8_t*)arg1;
uint8_t* ctx = (uint8_t*)FUN_00232050();
void* ctx10;
void* self6c;
__builtin_memcpy(&ctx10, ctx + 0x10, sizeof(ctx10));
__builtin_memcpy(&self6c, self + 0x6C, sizeof(self6c));
if (FUN_001e12d4(ctx10, self6c) == 0) {
    uint32_t lit = DAT_0054b968;
    uint8_t stk[0x10];
    __builtin_memcpy(stk + 0x0C, &lit, 4);
    void* built = FUN_00240c90(stk, stk + 0x0C);
    FUN_0054b7c4(self, built);
    return;
}
{
    void* v80;
    void* v7c;
    void* vtbl;
    void* fn;
    __builtin_memcpy(&v80, self + 0x80, sizeof(v80));
    __builtin_memcpy(obj + 8, &v80, sizeof(v80));
    __builtin_memcpy(&v7c, self + 0x7C, sizeof(v7c));
    __builtin_memcpy(&vtbl, obj, sizeof(vtbl));
    __builtin_memcpy(&fn, (uint8_t*)vtbl + 0x5C, sizeof(fn));
    ((void (*)(void*, void*))fn)(obj, v7c);
}
{
    uint8_t* cur;
    uint8_t* end;
    __builtin_memcpy(&cur, self + 0x130, sizeof(cur));
    __builtin_memcpy(&end, self + 0x134, sizeof(end));
    while (cur != end) {
        void* local0 = 0;
        void* local1 = 0;
        uint8_t retbuf[12];
        void* vtbl;
        void* fn;
        FUN_00480784(cur + 8, &local0);
        FUN_00480784(cur + 0x10, &local1);
        __builtin_memcpy(&vtbl, obj, sizeof(vtbl));
        __builtin_memcpy(&fn, (uint8_t*)vtbl + 0x0C, sizeof(fn));
        ((void (*)(void*, void*, void*, void*))fn)(retbuf, obj, local0, local1);
        FUN_00236d68(local0);
        FUN_00236d68(local1);
        cur += 0x18;
        __builtin_memcpy(&end, self + 0x134, sizeof(end));
    }
}
{
    uint8_t* bptr;
    uint8_t* eptr;
    __builtin_memcpy(&bptr, self + 0x140, sizeof(bptr));
    __builtin_memcpy(&eptr, self + 0x144, sizeof(eptr));
    if (bptr != eptr) {
        void* vtbl;
        void* fn;
        __builtin_memcpy(&vtbl, obj, sizeof(vtbl));
        __builtin_memcpy(&fn, (uint8_t*)vtbl + 0x58, sizeof(fn));
        ((void (*)(void*, void*, uint32_t))fn)(obj, bptr, (uint32_t)(eptr - bptr));
        return;
    }
}
return;
}
