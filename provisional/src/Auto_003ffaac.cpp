// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00357718(void* arg0, void* arg1);
void FUN_003ff540(void* arg0, uint32_t arg1);
extern "C" void Auto_003ffaac(void* arg0, void* arg1) __asm__("Auto_003ffaac");
extern "C" void Auto_003ffaac(void* arg0, void* arg1) {
uint8_t* base = (uint8_t*)FUN_00357718(arg0, arg1);
if (base == 0) {
    return;
}
uint8_t* obj14 = *(uint8_t**)(base + 0x14);
uint8_t* obj18 = *(uint8_t**)(base + 0x18);
uint32_t field_c = *(uint32_t*)((uint8_t*)arg1 + 0x0C);
uint32_t index = field_c / 1000u;
if (index == 0x6Du) {
    if (obj14 == 0) {
        return;
    }
    uint32_t p10 = *(uint32_t*)((uint8_t*)arg1 + 0x10);
    void (*fn)(void*, uint32_t) = *(void (**)(void*, uint32_t))((*(uint8_t**)obj14) + 0x18);
    fn(obj14, p10);
    return;
}
if (index == 3u) {
    if (obj18 == 0) {
        return;
    }
    uint32_t sub = field_c - index * 1000u;
    uint32_t p10 = *(uint32_t*)((uint8_t*)arg1 + 0x10);
    uint32_t p14 = *(uint32_t*)((uint8_t*)arg1 + 0x14);
    uint8_t* vptr = *(uint8_t**)obj18;
    if (sub == 1u) {
        void (*fn)(void*, uint32_t, uint32_t) = *(void (**)(void*, uint32_t, uint32_t))(vptr + 0x0);
        fn(obj18, p14, p10);
        return;
    }
    if (sub == 7u) {
        void (*fn)(void*, uint32_t, uint32_t) = *(void (**)(void*, uint32_t, uint32_t))(vptr + 0x8);
        fn(obj18, p14, p10);
        return;
    }
    if (sub == 8u) {
        void (*fn)(void*, uint32_t, uint32_t) = *(void (**)(void*, uint32_t, uint32_t))(vptr + 0x4);
        fn(obj18, p14, p10);
        return;
    }
    return;
}
if (index == 4u) {
    if (obj14 != 0) {
        uint32_t p14 = *(uint32_t*)((uint8_t*)arg1 + 0x14);
        void (*fn)(void*, uint32_t) = *(void (**)(void*, uint32_t))((*(uint8_t**)obj14) + 0x14);
        fn(obj14, p14);
    }
    uint32_t p14b = *(uint32_t*)((uint8_t*)arg1 + 0x14);
    FUN_003ff540(base, p14b);
    return;
}
return;
}
