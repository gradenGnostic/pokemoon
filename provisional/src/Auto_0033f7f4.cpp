// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_00341cd4(void* arg0);
void* FUN_00105500(uint32_t arg0, void* arg1);
void FUN_0034169c(void* arg0, void* arg1, void* arg2, void* arg3, uint32_t arg4, void* arg5);
int32_t FUN_00497ad4(void* arg0);
extern void* DAT_0033f95c;
extern "C" void Auto_0033f7f4(uint32_t* arg0, uint8_t* arg1, uint32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, void* arg7) __asm__("Auto_0033f7f4");
extern "C" void Auto_0033f7f4(uint32_t* arg0, uint8_t* arg1, uint32_t arg2, void* arg3, uint32_t arg4, uint32_t arg5, uint32_t arg6, void* arg7) {
uint32_t local[2];
FUN_00341cd4((void*)local);
uint8_t* slot = arg1 + ((uintptr_t)arg2) * 4u;
void* existing = *(void**)(slot + 8);
if (existing != (void*)0) {
    local[1] |= 0x2000u;
    void* oldObj = *(void**)(slot + 8);
    if (oldObj != (void*)0) {
        void (*fn)(void*) = *(void (**)(void*))((uint8_t*)(*(void**)oldObj) + 4);
        fn(oldObj);
    }
    *(void**)(slot + 8) = (void*)0;
}
void* newObj = FUN_00105500(0x18u, arg3);
if (newObj != (void*)0) {
    *(void**)newObj = DAT_0033f95c;
    *(uint32_t*)((uint8_t*)newObj + 4) = 0u;
    *(uint32_t*)((uint8_t*)newObj + 8) = 0u;
    *(uint32_t*)((uint8_t*)newObj + 0xCu) = 0u;
    *(uint32_t*)((uint8_t*)newObj + 0x10u) = 0u;
    *(uint32_t*)((uint8_t*)newObj + 0x14u) = 0u;
}
*(void**)(slot + 8) = newObj;
*(uint32_t*)((uint8_t*)newObj + 4) = arg4;
void* cur = *(void**)(slot + 8);
*(uint32_t*)((uint8_t*)cur + 8) = arg5;
cur = *(void**)(slot + 8);
*(uint32_t*)((uint8_t*)cur + 0xCu) = arg6;
if (arg7 != (void*)0) {
    uint32_t tmp[2];
    uint8_t* curObj = (uint8_t*)(*(void**)(slot + 8));
    FUN_0034169c((void*)tmp, arg3, (void*)(curObj + 0x14u), (void*)(curObj + 0x10u), 0u, arg7);
    local[0] |= tmp[0];
    local[1] |= tmp[1];
    (void)FUN_00497ad4((void*)local);
} else {
    uint8_t* curObj = (uint8_t*)(*(void**)(slot + 8));
    *(uint32_t*)(curObj + 0x10u) = 0u;
    curObj = (uint8_t*)(*(void**)(slot + 8));
    *(uint32_t*)(curObj + 0x14u) = 0u;
}
arg0[0] = local[0];
arg0[1] = local[1];
}
