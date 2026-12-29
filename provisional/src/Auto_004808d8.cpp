// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_100ea4(void*);
void* sub_190d9c(uint32_t);
void sub_31f3a4(void*, void*, uint32_t);
long long sub_100764(void*, void*, uint32_t);
void sub_2feaa8(void*);
extern "C" int32_t Auto_004808d8(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) __asm__("Auto_004808d8");
extern "C" int32_t Auto_004808d8(void* arg0, void* arg1, int32_t arg2, uint32_t arg3) {
uint8_t* obj = static_cast<uint8_t*>(arg0);
void* r6 = *reinterpret_cast<void**>(obj + 4);
void* r4 = 0;
if (r6 != 0) {
    uint32_t len = 0;
    while (static_cast<const uint8_t*>(r6)[len] != 0) ++len;
    uint32_t r5 = len + 1;
    void* mem = sub_190d9c(len + 5);
    r4 = static_cast<uint8_t*>(mem) + 4;
    *static_cast<uint32_t*>(mem) = r5;
    sub_31f3a4(r6, r4, r5);
}
uint32_t sp0 = 0;
uint32_t* sptr = &sp0;
long long ret = sub_100764(r4, sptr, 0xAu);
if (r4 != 0) {
    uint8_t* r0 = static_cast<uint8_t*>(r4) - 12;
    uint32_t fp = *reinterpret_cast<uint32_t*>(r0);
    if (fp != 0) {
        reinterpret_cast<void(*)(void*)>(fp)(r0);
    } else {
        sub_2feaa8(r0);
    }
}
return ret;
}
