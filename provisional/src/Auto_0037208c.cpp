// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0036e348(void* arg0);
void FUN_0036e434(void* arg0);
void FUN_003726b8(int32_t* arg0);
extern "C" int32_t Auto_0037208c(int32_t* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_0037208c");
extern "C" int32_t Auto_0037208c(int32_t* arg0, int32_t arg1, int32_t arg2) {
typedef int32_t (*VFn)(int32_t*);
uint8_t* self = (uint8_t*)arg0;
VFn vfn = *(VFn*)(*(uint8_t**)self + 0x40);
if (vfn(arg0) == 0) {
    return 0;
}
void* lockObj = (void*)0;
if ((*(uint32_t*)(self + 0x6C) & 1u) != 0u) {
    lockObj = (void*)(self + 0x50);
    FUN_0036e348(lockObj);
}
uint32_t off = *(uint32_t*)(self + 0x90);
uint8_t* node = *(uint8_t**)(self + 0x88) - off;
uint8_t* endNode = (self + 0x84) - off;
uint8_t* found = (uint8_t*)0;
while (node != endNode) {
    uint32_t fieldC = *(uint32_t*)(node + 0x0C);
    uint8_t* allocPtr = node + 0x10 + fieldC;
    if ((uintptr_t)allocPtr == (uintptr_t)(uint32_t)arg1) {
        found = node;
        break;
    }
    node = *(uint8_t**)(node + off + 4) - off;
}
if (found == (uint8_t*)0) {
    if (lockObj != (void*)0) {
        FUN_0036e434(lockObj);
    }
    return 0;
}
uint32_t cur = *(uint32_t*)(found + 8);
uint32_t req = (uint32_t)arg2;
uint32_t remain = cur - req;
uint8_t* allocPtr = found + 0x10 + *(uint32_t*)(found + 0x0C);
if (remain < 0x10u) {
    if (lockObj != (void*)0) {
        FUN_0036e434(lockObj);
    }
    return (int32_t)(uintptr_t)allocPtr;
}
*(uint32_t*)(found + 8) = req;
uint8_t* newBlock = allocPtr + req;
if (newBlock != (uint8_t*)0) {
    *(uint32_t*)(newBlock + 0) = 0;
    *(uint32_t*)(newBlock + 4) = 0;
    *(uint32_t*)(newBlock + 8) = 0;
    *(uint32_t*)(newBlock + 0x0C) = 0;
}
*(uint32_t*)(newBlock + 8) = remain - 0x10u;
FUN_003726b8(arg0);
allocPtr = found + 0x10 + *(uint32_t*)(found + 0x0C);
if (lockObj != (void*)0) {
    FUN_0036e434(lockObj);
}
return (int32_t)(uintptr_t)allocPtr;
}
