// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_002d93a8(void* arg0);
int32_t FUN_002e0ae4(void* arg0);
uint32_t FUN_0048cd64(void* arg0);
void* FUN_00105500(uint32_t arg0, uint32_t arg1);
void* FUN_002da03c(void* arg0, void* arg1, void* arg2, void* arg3, uint32_t arg4, void* arg5);
void* FUN_002e0c48(void* arg0, void* arg1, void* arg2, void* arg3, void* arg4);
void FUN_002dfcec(void* arg0);
void FUN_002e011c(void* arg0, void* arg1, void* arg2);
extern "C" int32_t Auto_002de18c(void* arg0) __asm__("Auto_002de18c");
extern "C" int32_t Auto_002de18c(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
void* pC8 = *(void**)(base + 0xc8);
if (pC8 != 0) {
    if (FUN_002d93a8(pC8) == 0) {
        return 0;
    }
}
void* pD0 = *(void**)(base + 0xd0);
if (pD0 != 0) {
    if (FUN_002e0ae4(pD0) == 0) {
        return 0;
    }
    if (*(void**)(base + 0x100) != 0) {
        return 1;
    }
    uint32_t allocArg = FUN_0048cd64(*(void**)(base + 0xa4));
    void* obj = FUN_00105500(0x74u, allocArg);
    if (obj != 0) {
        obj = FUN_002da03c(obj, *(void**)(base + 0xa4), (void*)(base + 0xb0), *(void**)(base + 0xd0), (uint32_t)(*(uint8_t*)(base + 0xa1)), *(void**)(base + 0x104));
    }
    *(void**)(base + 0x100) = obj;
    void* pFC = *(void**)(base + 0xfc);
    *(void**)((uint8_t*)pFC + 0x38) = *(void**)(base + 0x100);
    return 0;
}
{
    uint32_t allocArg = FUN_0048cd64(*(void**)(base + 0xa4));
    void* obj = FUN_00105500(0x58u, allocArg);
    if (obj != 0) {
        obj = FUN_002e0c48(obj, *(void**)(base + 0xa4), (void*)(base + 0xb0), *(void**)(base + 0xc8), *(void**)(base + 0x90));
    }
    *(void**)(base + 0xd0) = obj;
    FUN_002dfcec(*(void**)(base + 0xd0));
    FUN_002e011c(*(void**)(base + 0xd0), *(void**)(base + 0xfc), *(void**)(base + 0xcc));
    *(uint32_t*)((uint8_t*)(*(void**)(base + 0xd0)) + 0x20) = *(uint32_t*)(base + 0x88);
}
return 0;
}
