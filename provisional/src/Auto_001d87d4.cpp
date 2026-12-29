// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern uint8_t DAT_001d8854;
extern void* PTR_001d8858;
extern void* PTR_001d885c;
extern uint32_t* PTR_001d8860;
extern uint8_t DAT_001d8864;
extern uint32_t DAT_001d8868;
void* FUN_00543010(void*);
void* FUN_00190a78(void*, uint32_t, void*);
void FUN_001b9e24(void*, void*, uint32_t, uint32_t);
extern "C" void Auto_001d87d4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001d87d4");
extern "C" void Auto_001d87d4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint8_t st[16];
void* heap = 0;
if (DAT_001d8854 != 0) {
    heap = FUN_00543010(*(void**)PTR_001d8858);
}
{
    void* o = FUN_00190a78(PTR_001d885c, 4u, heap);
    if (o != 0) {
        void** vt = *(void***)o;
        ((void(*)(void*))vt[1])(o);
    }
}
{
    uint32_t* pu = PTR_001d8860;
    *(uintptr_t*)(st + 0) = (uintptr_t)DAT_001d8868;
    *(uintptr_t*)(st + 4) = (uintptr_t)pu[0];
    *(uintptr_t*)(st + 8) = (uintptr_t)pu[1];
    *(uintptr_t*)(st + 12) = (uintptr_t)&DAT_001d8864;
    FUN_001b9e24(arg0, st, pu[0], pu[1]);
}
}
