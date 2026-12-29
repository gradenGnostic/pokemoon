// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
int64_t FUN_00145e10(void* arg0, void* arg1, void* arg2);
int64_t FUN_00146060(void* arg0, void* arg1, int32_t arg2, int32_t arg3, int32_t arg4);
extern "C" int64_t Auto_00536aac(void* arg0, int32_t arg1, int32_t arg2) __asm__("Auto_00536aac");
extern "C" int64_t Auto_00536aac(void* arg0, int32_t arg1, int32_t arg2) {
uint8_t* r4 = *(uint8_t**)((uint8_t*)arg0 + 0x30);
int32_t err = *(const int32_t*)(uintptr_t)0x00536B40;
if (r4 == 0) {
    uint64_t e = (uint32_t)err;
    return (int64_t)(e | (e << 32));
}
uint32_t flags = *(const uint32_t*)(r4 + 8);
uint8_t buf[32];
uint8_t* r5;
int32_t size;
if ((flags & 1u) != 0) {
    r5 = *(uint8_t**)(r4 + 0x0c);
    if (r5 == 0) {
        uint64_t e = (uint32_t)err;
        return (int64_t)(e | (e << 32));
    }
    size = *(const int32_t*)(r4 + 0x10);
} else {
    size = 0x20;
    r5 = buf;
    int64_t res = FUN_00145e10(*(void**)(r4 + 0), r5, &size);
    if ((int32_t)res != 0) {
        return res;
    }
}
return FUN_00146060(*(void**)(r4 + 4), r5, size, arg1, arg2);
}
