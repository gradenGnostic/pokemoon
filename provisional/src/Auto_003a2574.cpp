// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0035be88(int32_t arg0, int32_t arg1, int32_t arg2, int32_t arg3);
extern "C" void Auto_003a2574(void* arg0, int32_t arg1) __asm__("Auto_003a2574");
extern "C" void Auto_003a2574(void* arg0, int32_t arg1) {
uint8_t* self = (uint8_t*)arg0;
uintptr_t vptr = *(uintptr_t*)self;
int32_t (*vfn)(void*) = *(int32_t (**)(void*))((uint8_t*)vptr + 0x18);
if (vfn(self) != 0) {
    FUN_0035be88(0, 0, 0, 0);
    return;
}
uint8_t flag = *(self + 0x118);
if (arg1 != 0) {
    if (flag != 0) return;
    uint8_t* p = *(uint8_t**)(self + 0x114);
    *(p + 0xEC) = 3;
    *(self + 4) = 1;
} else {
    if (flag == 0) return;
    uint8_t* p = *(uint8_t**)(self + 0x114);
    *(p + 0xEC) = 1;
    *(self + 4) = 2;
}
*(self + 0x118) = (uint8_t)arg1;
*(uint32_t*)(self + 0x11C) = 0;
*(uint32_t*)(self + 0x120) = 0;
*(uint32_t*)(self + 0x124) = 0;
return;
}
