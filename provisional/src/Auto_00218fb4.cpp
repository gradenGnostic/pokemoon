// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0058db08(void* p, uint32_t value);
void FUN_00216d94(void* p);
void FUN_0058dda4(void* p, uint32_t a, uint32_t b);
void FUN_0058dfb8(void* p);
void FUN_0058dd64(void* p);
extern "C" uint32_t Auto_00218fb4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint64_t arg5, uint32_t arg6) __asm__("Auto_00218fb4");
extern "C" uint32_t Auto_00218fb4(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3, uint32_t arg4, uint64_t arg5, uint32_t arg6) {
uint32_t local10[3];
uint32_t local1c[3];
uint32_t stackWords[3];
local10[0] = 0u;
local10[1] = 0u;
local10[2] = 0u;
local1c[0] = 0u;
local1c[1] = 0u;
local1c[2] = 0u;
stackWords[0] = (uint32_t)arg5;
stackWords[1] = (uint32_t)((uint64_t)arg5 >> 32);
stackWords[2] = (uint32_t)arg6;
FUN_0058db08((void*)local1c, local1c[1]);
if (local10[1] != local10[2]) {
    uint32_t cur = local10[1];
    local10[1] = cur + 0x9Cu;
    if (cur != 0u) {
        FUN_00216d94((void*)(uintptr_t)cur);
    }
} else {
    FUN_0058dda4((void*)local10, local10[1], (uint32_t)arg4);
}
{
    typedef uint32_t (*VFn)(void*, uint32_t, uint32_t, void*, void*, uint32_t, uint32_t, uint32_t);
    uint8_t* obj = (uint8_t*)arg0;
    uint8_t* vt = *(uint8_t**)(void*)obj;
    VFn fn = *(VFn*)(void*)(vt + 0xC0);
    uint32_t result = fn(arg0, (uint32_t)arg1, (uint32_t)arg2, (void*)local1c, (void*)local10, stackWords[0], stackWords[1], stackWords[2]);
    FUN_0058dfb8((void*)local10);
    FUN_0058dd64((void*)local1c);
    return result;
}
}
