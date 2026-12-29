// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int32_t FUN_00301094(uint16_t*, int32_t, int32_t, uint32_t);
extern "C" int32_t Auto_00102736(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint16_t* arg3, int32_t arg4, int32_t arg5, int32_t arg6) __asm__("Auto_00102736");
extern "C" int32_t Auto_00102736(uint32_t arg0, uint32_t arg1, uint32_t* arg2, uint16_t* arg3, int32_t arg4, int32_t arg5, int32_t arg6) {
uint32_t* obj = (uint32_t*)arg2;
uint32_t flags = obj[1];
int32_t limit = (int32_t)obj[2];
typedef uint32_t (*F1)(uint32_t);
typedef uint32_t (*F2)(uint32_t);
typedef void (*F3)(uint32_t);
F1 f1 = (F1)(void*)(uintptr_t)obj[6];
F2 f2 = (F2)(void*)(uintptr_t)obj[8];
F3 f3 = (F3)(void*)(uintptr_t)obj[7];
int32_t count = 0;
uint32_t B = f1(arg1);
if (arg3 == 0 && arg6 == 0) {
    while (f2(B) != 0) {
        B = f1(arg1);
        ++count;
    }
}
if (B == 0xFFFFFFFFu) {
    return -1;
}
uint8_t* out = 0;
if ((flags & 1u) == 0u) {
    uint32_t* p = (uint32_t*)(void*)(uintptr_t)obj[0];
    obj[0] = (uint32_t)(uintptr_t)(p + 1);
    out = (uint8_t*)p;
}
while (limit > 0 && B != 0xFFFFFFFFu) {
    if (arg3 != 0) {
        if (FUN_00301094(arg3, arg4, arg5, B) == 0) break;
    } else if (arg6 != 0) {
    } else {
        if (f2(B) != 0) break;
    }
    if ((flags & 1u) == 0u) {
        *(uint16_t*)out = (uint16_t)B;
        out += 2;
    }
    --limit;
    B = f1(arg1);
    ++count;
}
f3(arg1);
if ((flags & 1u) == 0u && arg6 == 0) {
    *(uint16_t*)out = 0;
}
int32_t originalLimit = (int32_t)obj[2];
if (originalLimit <= limit) {
    return -2;
}
if (arg6 != 0 && limit != 0) {
    return -2;
}
return count;
}
