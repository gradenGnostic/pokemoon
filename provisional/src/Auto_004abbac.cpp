// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_00232050(void* arg0);
extern void* FUN_001e12d4(void* arg0, uint32_t arg1);
extern void FUN_00236f28(void* arg0);
extern int32_t FUN_00480784(void* arg0, void* arg1);
extern uint32_t FUN_001006ee(void* arg0, void* arg1, uint32_t arg2);
extern void FUN_00236d68(void* arg0);
extern void FUN_0017c8a0(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4);
extern void FUN_00236f84(void* arg0);
extern uint32_t DAT_004abc7c;
extern "C" void Auto_004abbac(void* arg0, void* arg1) __asm__("Auto_004abbac");
extern "C" void Auto_004abbac(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)arg0 - 0x68;
void* t = FUN_00232050(arg0);
void* r = FUN_001e12d4(*(void**)((uint8_t*)t + 0x10), *(uint32_t*)(base + 0x6c));
if (r == 0) return;
uint32_t local8[2] = {0, 0};
uint32_t s0 = 0;
uint32_t s4 = 0;
FUN_00236f28((void*)local8);
uint8_t* obj = *(uint8_t**)arg1;
int32_t (*fn)(void*, uint32_t, void*) = *(int32_t (**)(void*, uint32_t, void*))(obj + 0x50);
if (fn(arg1, DAT_004abc7c, (void*)local8) != 0) {
    FUN_00480784((void*)local8, (void*)&s0);
    uint32_t v = FUN_001006ee((void*)(uintptr_t)s0, (void*)&s4, 10);
    uint32_t tmp = s0;
    FUN_00236d68((void*)(uintptr_t)tmp);
    uint32_t cur = *(uint32_t*)(base + 0x16c);
    if (v != 0 && cur != v) {
        *(uint8_t*)(base + 0x1cd) = 1;
        FUN_0017c8a0((void*)(base + 0x98), 4, v, cur, local8[1]);
    }
}
FUN_00236f84((void*)local8);
}
