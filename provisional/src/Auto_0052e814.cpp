// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0052ef70(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, void* arg3);
void FUN_0052ebb0(uint32_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, void* arg4);
extern "C" uint32_t Auto_0052e814(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4) __asm__("Auto_0052e814");
extern "C" uint32_t Auto_0052e814(uint8_t* arg0, uint32_t* arg1, uint32_t* arg2, uint32_t* arg3, uint32_t* arg4) {
uint8_t* r4 = (uint8_t*)(uintptr_t)*(uint32_t*)(arg0 + 8);
uint8_t* p1 = (uint8_t*)(uintptr_t)*(uint32_t*)(arg0 + 4);
uint8_t* r3p = p1 + 0x20;
uint8_t* r5 = (uint8_t*)(uintptr_t)*(uint32_t*)(r3p + 4);
uint32_t tmp[4];
tmp[0] = *(uint32_t*)(r3p + 0);
tmp[1] = *(uint32_t*)(r4 + 0x0C);
tmp[2] = *(uint32_t*)(r5 + 0);
tmp[3] = *(uint32_t*)(r5 + 4);
uint32_t* r7 = arg4;
if (arg2 != 0) {
    uint32_t* adjusted = arg3;
    if (arg3 == 0) {
        adjusted = (uint32_t*)(uintptr_t)*(uint32_t*)(r4 + 0x14);
    }
    if (arg2 == adjusted) {
        FUN_0052ef70(arg4, arg2, arg1, (void*)tmp);
    } else {
        FUN_0052ebb0(arg4, arg2, adjusted, arg1, (void*)tmp);
    }
} else {
    int32_t count = *(int32_t*)(r4 + 0x0C);
    if (count > 0) {
        uint32_t* out = arg3;
        uint32_t n = (uint32_t)count;
        do {
            *out++ = 0;
            n--;
        } while (n != 0);
    }
    r7 = arg3;
}
typedef void (*Fn)(uint32_t*, uint32_t*, uint32_t, uint32_t, uint32_t);
Fn ip = (Fn)(uintptr_t)*(uint32_t*)(r5 + 8);
ip(arg1, r7, *(uint32_t*)(r4 + 0x2C), *(uint32_t*)(r4 + 0x0C), *(uint32_t*)(r4 + 0x58));
return 0;
}
