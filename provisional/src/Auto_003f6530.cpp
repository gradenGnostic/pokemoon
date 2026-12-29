// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001074bc(uint32_t arg0, uint32_t arg1, uint32_t arg2);
void* FUN_00358160(void* arg0, uint32_t arg1, uint32_t arg2);
void* FUN_00357dbc(void* arg0, uint32_t arg1);
uint32_t FUN_0016ea34(uint32_t arg0);
int32_t FUN_0016e9bc(void* arg0, uint32_t arg1, int32_t arg2, int32_t arg3, int32_t arg4, int32_t arg5);
void FUN_0016f600(void* arg0);
void FUN_0016f714(void* arg0);
void FUN_0016fbec(void* arg0);
extern void* PTR_003F6650;
extern "C" uint32_t Auto_003f6530(uint8_t* arg0, void* arg1) __asm__("Auto_003f6530");
extern "C" uint32_t Auto_003f6530(uint8_t* arg0, void* arg1) {
if (arg1 == 0) {
    FUN_001074bc(0u, 0u, 0u);
}
*(void**)(arg0 + 0x4c) = FUN_00358160(arg1, 0x400u, 4u);
*(void**)(arg0 + 0x50) = FUN_00358160(arg1, 0x400u, 4u);
*(uint32_t*)(arg0 + 0x5c) = 10u;
*(uint32_t*)(arg0 + 0x44) = 0u;
*(void**)(arg0 + 0x54) = FUN_00357dbc(arg1, 0x2000u);
int32_t v7 = (int32_t)(FUN_0016ea34(0xe0u) << 1);
int32_t v5 = (int32_t)(FUN_0016ea34(0xe0u) << 1);
int32_t res = FUN_0016e9bc(*(void**)(arg0 + 0x54), 0x2000u, v7, 16, v5, 16);
if (res < 0) {
    void* obj = *(void**)((uint8_t*)PTR_003F6650 + 4);
    if (obj != 0) {
        void* vptr = *(void**)obj;
        ((void (*)(void*))*(void**)vptr)(obj);
    }
    return 0u;
}
*(uint32_t*)(arg0 + 0x60) = 0u;
FUN_0016f600((void*)(arg0 + 0x3c));
FUN_0016f714((void*)(arg0 + 0x38));
FUN_0016fbec((void*)(arg0 + 0x40));
arg0[0x65] = 1u;
return 1u;
}
