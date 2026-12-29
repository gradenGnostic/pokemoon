// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_002c2ee8(void* arg0);
void FUN_002fe954(void* arg0, uint32_t arg1);
void* FUN_002b7f58(void* arg0);
void* FUN_00287f9c(void* arg0, void* arg1, void* arg2);
void* FUN_002b3364(void* arg0);
void* FUN_002b3264(void* arg0, void* arg1, uint32_t arg2);
extern "C" void* Auto_002bd630(void* arg0, const uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint8_t arg6) __asm__("Auto_002bd630");
extern "C" void* Auto_002bd630(void* arg0, const uint32_t* arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint32_t arg5, uint8_t arg6) {
uint8_t* l_self = (uint8_t*)arg0;
uint8_t* l_obj = (uint8_t*)0;
void* l_tmp = FUN_002c2ee8((void*)(l_self + 0x90));
if (l_tmp != (void*)0) {
    FUN_002fe954(l_tmp, 0x58u);
    l_obj = (uint8_t*)FUN_002b7f58(l_tmp);
    *(uint32_t*)l_obj = *(const uint32_t*)((uintptr_t)0x002BD740u);
    *(uint32_t*)(l_obj + 0x50) = 0u;
    *(uint32_t*)(l_obj + 0x54) = 0u;
}
*(uint32_t*)(l_obj + 0x4C) = (uint32_t)(uintptr_t)l_self;
*(uint32_t*)(l_obj + 0x3C) = arg2;
*(uint32_t*)(l_obj + 0x40) = arg3;
*(uint32_t*)(l_obj + 0x44) = arg4;
l_obj[0x48] = (uint8_t)arg6;
*(uint32_t*)(l_obj + 0x18) = (uint32_t)(uintptr_t)l_self;
{
    uint32_t l_count = *(uint32_t*)(l_self + 0x20);
    uint32_t l_done = l_count & 1u;
    uint32_t l_idx = 0u;
    if (l_count != 0u) {
        if (l_done == 1u) {
            *(uint32_t*)(l_obj + 0x1Cu + l_idx * 4u) = arg1[l_idx];
            l_idx = 1u;
        }
        while (*(uint32_t*)(l_self + 0x20) > l_done) {
            *(uint32_t*)(l_obj + 0x1Cu + l_idx * 4u) = arg1[l_idx];
            *(uint32_t*)(l_obj + 0x1Cu + (l_idx + 1u) * 4u) = arg1[l_idx + 1u];
            l_done += 2u;
            l_idx += 2u;
        }
    }
}
{
    void* l_r = FUN_00287f9c((void*)(l_self + 0x84), (void*)(l_self + 0x88), (void*)(l_obj + 0x50));
    l_r = FUN_002b3364(l_r);
    return FUN_002b3264(l_r, (void*)l_obj, (uint32_t)((uint8_t)arg5));
}
}
