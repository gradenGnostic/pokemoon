// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001e2804(uint8_t* arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4) __asm__("Auto_001e2804");
extern "C" uint32_t Auto_001e2804(uint8_t* arg0, uint32_t arg1, uint8_t* arg2, uint32_t arg3, uint32_t arg4) {
uint8_t* obj18 = *(uint8_t**)(arg0 + 0x18);
if (obj18 == 0) {
    return 0;
}
uint32_t sbv = arg3;
uint8_t* callArg = obj18;
if (sbv == 0) {
    uint8_t* g = *(uint8_t**)(uintptr_t)0x001E2948u;
    sbv = *(uint32_t*)(g + 0x9c);
    callArg = g;
}
uint8_t* c = ((uint8_t* (*)(uint8_t*))(uintptr_t)0x00238D5Cu)(callArg);
uint8_t* r6ptr = 0;
if (c != 0) {
    r6ptr = *(uint8_t**)(c + 0x90);
}
uint8_t* c2 = ((uint8_t* (*)(uint8_t*))(uintptr_t)0x00232050u)(c);
uint8_t* r5obj;
if (c2 != 0) {
    r5obj = *(uint8_t**)(c2 + 0x0c) + 0x50;
} else {
    r5obj = (uint8_t*)0 + 0x50;
}
{
    uintptr_t vt = *(uintptr_t*)r5obj;
    ((void (*)(uint8_t*))*(uintptr_t*)(vt + 8))(r5obj);
}
uint8_t* begin = *(uint8_t**)(r6ptr + 0x9c);
uint8_t* endv = *(uint8_t**)(r6ptr + 0xa0);
bool found = false;
for (uint8_t* cur = begin; cur != endv; cur += 8) {
    uint8_t* p = *(uint8_t**)(cur + 4);
    if (*(p + 4) == 10) {
        found = true;
        break;
    }
}
{
    uintptr_t vt = *(uintptr_t*)r5obj;
    ((void (*)(uint8_t*))*(uintptr_t*)(vt + 0xC))(r5obj);
}
if (!(found && *(arg0 + 0x11) == 0)) {
    uint8_t* g2 = *(uint8_t**)(uintptr_t)0x001E294Cu;
    uintptr_t pmfFunc = *(uintptr_t*)(g2 + 0x1a0);
    int32_t pmfAdj = *(int32_t*)(g2 + 0x1a4);
    uint8_t* head = *(uint8_t**)(arg2 + 0x14);
    for (uint8_t* node = *(uint8_t**)head; node != head; node = *(uint8_t**)node) {
        uint8_t* thisPtr = node + 8 + (pmfAdj >> 1);
        uintptr_t fn;
        if ((pmfAdj & 1) != 0) {
            fn = *(uintptr_t*)(*(uintptr_t*)thisPtr + pmfFunc);
        } else {
            fn = pmfFunc;
        }
        ((void (*)(uint8_t*))fn)(thisPtr);
    }
    uint8_t* target = *(uint8_t**)(arg0 + 0x18);
    uintptr_t vt2 = *(uintptr_t*)target;
    return ((uint32_t (*)(uint8_t*, uint32_t, uint8_t*, uint32_t, uint32_t, uint32_t))*(uintptr_t*)(vt2 + 8))(target, arg1, arg2, sbv, arg4, 2);
}
return 0;
}
