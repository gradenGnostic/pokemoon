// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001076a8(void* arg0);
void FUN_0017059c(void* arg0);
void* FUN_00107730(void* arg0);
void SVC_0x23_CloseHandle(uint32_t handle);
extern "C" void* Auto_00281f98(void* arg0) __asm__("Auto_00281f98");
extern "C" void* Auto_00281f98(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* ret = (void*)(self + 0x10);
FUN_001076a8(ret);
*(uint8_t*)(self + 0x42) = 1;
FUN_0017059c((void*)(self + 0x1c));
while (*(uint32_t*)(self + 8) != 0) {
    uint8_t* node = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 8);
    uint32_t next = *(uint32_t*)(void*)node;
    if (next == (uint32_t)(uintptr_t)node) {
        *(uint32_t*)(self + 8) = 0;
    } else {
        uint32_t prev = *(uint32_t*)(void*)(node + 4);
        *(uint32_t*)(self + 8) = prev;
        *(uint32_t*)(uintptr_t)prev = next;
        *(uint32_t*)((uint8_t*)(uintptr_t)next + 4) = prev;
    }
    *(uint32_t*)(void*)(node + 4) = 0;
    *(uint32_t*)(void*)node = 0;
    uint32_t handle = *(uint32_t*)(void*)(node + 8);
    if (handle != 0) {
        SVC_0x23_CloseHandle(handle);
        *(uint32_t*)(void*)(node + 8) = 0;
    }
    *(int32_t*)(self + 0x2c) = *(int32_t*)(self + 0x2c) - 1;
}
while (*(uint32_t*)(self + 0xc) != 0) {
    uint8_t* node = (uint8_t*)(uintptr_t)*(uint32_t*)(self + 0xc);
    uint32_t next = *(uint32_t*)(void*)node;
    *(int32_t*)(self + 0x28) = *(int32_t*)(self + 0x28) - 1;
    if (next == (uint32_t)(uintptr_t)node) {
        *(uint32_t*)(self + 0xc) = 0;
    } else {
        uint32_t prev = *(uint32_t*)(void*)(node + 4);
        *(uint32_t*)(self + 0xc) = prev;
        *(uint32_t*)(uintptr_t)prev = next;
        *(uint32_t*)((uint8_t*)(uintptr_t)next + 4) = prev;
    }
    *(uint32_t*)(void*)(node + 4) = 0;
    *(uint32_t*)(void*)node = 0;
    uint32_t handle = *(uint32_t*)(void*)(node + 8);
    if (handle != 0) {
        SVC_0x23_CloseHandle(handle);
        *(uint32_t*)(void*)(node + 8) = 0;
    }
}
return FUN_00107730(ret);
}
