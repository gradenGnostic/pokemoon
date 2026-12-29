// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00100c78(void* arg0, void* arg1, void* arg2);
void* FUN_0024e4e0(void* arg0, int32_t arg1);
void FUN_0024aaac(void* arg0);
int32_t FUN_0024aa14(void* arg0, void* arg1, void* arg2, int32_t arg3);
void FUN_002fec20(void* arg0, void* arg1, void* arg2);
int32_t FUN_0024d27c(void* arg0, void* arg1);
extern "C" void Auto_0024c920(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0024c920");
extern "C" void Auto_0024c920(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t* r5 = (uint8_t*)arg1;
uint8_t* r7 = r5 + 4;
uint8_t* r6 = (uint8_t*)arg0;
uint8_t* r4 = *(uint8_t**)(r5 + 8);
void* r8v = arg2;
if (r4 != r7) {
    do {
        void* r0v = *(void**)(r4 + 0x24);
        void* r2v = *(void**)(r5 + 0x10);
        if (FUN_00100c78(r0v, r8v, r2v) == 0) {
            break;
        }
        r4 = *(uint8_t**)(r4 + 4);
    } while (r4 != r7);
}
if (r4 == r7) {
    uint8_t* sentinel = r5 + 4;
    void* allocArg = *(void**)(sentinel + 8);
    uint8_t* node = (uint8_t*)FUN_0024e4e0(allocArg, 3);
    void* tmp = 0;
    r4 = node;
    if (node == 0) {
        r4 = 0;
        tmp = 0;
    } else {
        FUN_0024aaac(node + 8);
        uint8_t* oldNext = *(uint8_t**)sentinel;
        *(uint8_t**)node = oldNext;
        *(uint8_t**)(node + 4) = sentinel;
        *(uint8_t**)sentinel = node;
        *(uint8_t**)(oldNext + 4) = node;
        tmp = node;
    }
    if (r4 == 0) {
        *(void**)r6 = 0;
        return;
    }
    {
        void* v1 = *(void**)r5;
        void* v2 = *(void**)(r5 + 0x10);
        if (FUN_0024aa14(r4 + 8, v1, v2, 0) == 0) {
            *(void**)r6 = 0;
            return;
        }
    }
    {
        void* p24 = *(void**)(r4 + 0x24);
        void* v2 = *(void**)(r5 + 0x10);
        FUN_002fec20(p24, r8v, v2);
    }
    tmp = r4;
    if (FUN_0024d27c(r5, &tmp) == 0) {
        *(void**)r6 = 0;
        return;
    }
    *(void**)r6 = r4;
    return;
}
*(void**)r6 = r4;
return;
}
