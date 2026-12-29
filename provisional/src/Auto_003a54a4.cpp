// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* const DAT_003a5620;
extern "C" void sub_324A74(void*, void*);
extern "C" void sub_3A4B04(void*);
extern "C" void sub_414AAC(void*);
extern "C" void sub_358200(void*);
extern "C" uint8_t* sub_414B78(void*);
extern "C" uint8_t* sub_412108(uint8_t*);
extern "C" void* Auto_003a54a4(void* arg0) __asm__("Auto_003a54a4");
extern "C" void* Auto_003a54a4(void* arg0) {
uint8_t* const base = reinterpret_cast<uint8_t*>(arg0);
typedef void (*VFunc)(void*);
*reinterpret_cast<uint8_t**>(base) = DAT_003a5620;
uint32_t i;
for (i = 0; i < 32; ++i) {
    uint8_t* obj = *reinterpret_cast<uint8_t**>(base + 0xc + i * 4);
    if (*reinterpret_cast<uint32_t*>(obj + 0xbc) != 0) {
        sub_324A74(*reinterpret_cast<uint8_t**>(base + 8), obj);
        uint8_t* obj2 = *reinterpret_cast<uint8_t**>(base + 0xc + i * 4);
        uint8_t* vtbl = *reinterpret_cast<uint8_t**>(obj2);
        VFunc fn = *reinterpret_cast<VFunc*>(vtbl + 0x44);
        fn(obj2);
    }
}
for (i = 0; i < 32; ++i) {
    uint8_t* obj = *reinterpret_cast<uint8_t**>(base + 0xc + i * 4);
    if (*reinterpret_cast<uint32_t*>(obj + 0xc0) != 0) {
        uint8_t* vtbl = *reinterpret_cast<uint8_t**>(obj);
        VFunc fn = *reinterpret_cast<VFunc*>(vtbl + 0x48);
        fn(obj);
    }
}
for (i = 0; i < 10; ++i) {
    uint8_t* obj = *reinterpret_cast<uint8_t**>(base + 0x8c + i * 4);
    if (*reinterpret_cast<uint32_t*>(obj + 0x88) != 0) {
        sub_324A74(*reinterpret_cast<uint8_t**>(base + 8), obj);
        uint8_t* obj2 = *reinterpret_cast<uint8_t**>(base + 0x8c + i * 4);
        uint8_t* vtbl = *reinterpret_cast<uint8_t**>(obj2);
        VFunc fn = *reinterpret_cast<VFunc*>(vtbl + 0x1c);
        fn(obj2);
    }
}
for (i = 0; i < 32; ++i) {
    uint8_t* obj = *reinterpret_cast<uint8_t**>(base + 0xc + i * 4);
    if (obj != 0) {
        uint8_t* vtbl = *reinterpret_cast<uint8_t**>(obj);
        VFunc fn = *reinterpret_cast<VFunc*>(vtbl + 4);
        fn(obj);
        *reinterpret_cast<uint8_t**>(base + 0xc + i * 4) = 0;
    }
}
sub_324A74(*reinterpret_cast<uint8_t**>(base + 4), *reinterpret_cast<uint8_t**>(base + 8));
{
    uint8_t* obj = *reinterpret_cast<uint8_t**>(base + 8);
    if (obj != 0) {
        uint8_t* vtbl = *reinterpret_cast<uint8_t**>(obj);
        VFunc fn = *reinterpret_cast<VFunc*>(vtbl + 4);
        fn(obj);
        *reinterpret_cast<uint8_t**>(base + 8) = 0;
    }
}
*reinterpret_cast<uint8_t**>(base + 4) = 0;
sub_3A4B04(base);
if (*reinterpret_cast<uint32_t*>(base + 0x248) != 0) {
    sub_414AAC(base + 0x1c4);
    *reinterpret_cast<uint32_t*>(base + 0x248) = 0;
}
{
    uint8_t* obj = *reinterpret_cast<uint8_t**>(base + 0x180);
    if (obj != 0) {
        uint8_t* vtbl = *reinterpret_cast<uint8_t**>(obj);
        VFunc fn = *reinterpret_cast<VFunc*>(vtbl + 4);
        fn(obj);
        *reinterpret_cast<uint8_t**>(base + 0x180) = 0;
    }
}
sub_358200(*reinterpret_cast<uint8_t**>(base + 0xc8));
*reinterpret_cast<uint8_t**>(base + 0x180) = 0;
*reinterpret_cast<uint8_t**>(base + 0xc8) = 0;
uint8_t* ret = sub_414B78(base + 0x1c4);
ret = sub_412108(ret - 0x1c);
return reinterpret_cast<void*>(ret - 0x1a8);
}
