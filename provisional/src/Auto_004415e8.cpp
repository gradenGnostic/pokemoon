// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003a3adc(void*, void*);
void FUN_0043aeb0(void*, void*);
void FUN_0049ee00(void*, void*);
void FUN_004419c0(void*, void*, int32_t);
void FUN_00445cac(void*, void*, int32_t);
int32_t FUN_003f43b4(void*, void*, void*);
void FUN_0044178c(void*, int32_t, uint8_t, uint8_t, uint8_t);
extern "C" void* Auto_004415e8(void* arg0) __asm__("Auto_004415e8");
extern "C" void* Auto_004415e8(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
void* r1;
if (*reinterpret_cast<void**>(self + 0x108) == 0) {
    r1 = *reinterpret_cast<uint8_t**>(self + 4) + 0x3fc70;
} else {
    r1 = self + 0x110;
}
FUN_003a3adc(*reinterpret_cast<void**>(self + 0xcc), r1);

{
    uint8_t* base = *reinterpret_cast<uint8_t**>(self + 4);
    FUN_0043aeb0(base + 0xf70, *reinterpret_cast<void**>(self + 0xc));
}

{
    void* obj = *reinterpret_cast<void**>(self + 0x30);
    uint8_t* r5 = *reinterpret_cast<uint8_t**>(self + 4) + 0x3fc60;
    void* vtable = *reinterpret_cast<void**>(obj);
    void* (*m0)(void*) = *reinterpret_cast<void* (**)(void*)>(static_cast<uint8_t*>(vtable) + 8);
    void* res = m0(obj);
    void* vtable2 = *reinterpret_cast<void**>(r5);
    void (*m1)(void*, void*) = *reinterpret_cast<void (**)(void*, void*)>(static_cast<uint8_t*>(vtable2) + 0x14);
    m1(r5, res);
}

{
    uint8_t* r5b = *reinterpret_cast<uint8_t**>(self + 4) + 0xe08;
    FUN_0049ee00(self + 0x60, r5b + 4);
    FUN_0049ee00(self + 0x84, r5b + 0x28);
    FUN_0049ee00(self + 0xa8, r5b + 0x4c);
}

if (*reinterpret_cast<void**>(self + 0x108) != 0) {
    uint8_t* base = *reinterpret_cast<uint8_t**>(self + 4);
    FUN_004419c0(base + 0x3690, self + 0x1194, 1);
    base = *reinterpret_cast<uint8_t**>(self + 4);
    FUN_00445cac(base + 0xe08, self + 0x1398, 1);
}

uint8_t sp4 = 0;
uint8_t sp8 = 0;
uint8_t sp12 = 0;
int32_t ret = FUN_003f43b4(&sp4, &sp8, &sp12);
int32_t signed_ret = static_cast<int32_t>(static_cast<int8_t>(ret));
uint8_t b4 = sp4;
uint8_t b8 = sp8;
uint8_t b12 = sp12;
FUN_0044178c(*reinterpret_cast<uint8_t**>(self + 4) + 0x3690, signed_ret, b4, b8, b12);

uint8_t* ip = *reinterpret_cast<uint8_t**>(self + 4);
volatile uint32_t* p = reinterpret_cast<volatile uint32_t*>(*reinterpret_cast<void**>(self + 0x104));
(void)p[0];
(void)p[1];
(void)p[2];
return ip + 0x3690;
}
