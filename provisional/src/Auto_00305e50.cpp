// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_309E18(void* arg0, uint32_t arg1, uint32_t arg2);
void sub_30894C(void* arg0, uint32_t arg1, uint32_t arg2);
void sub_305970(void* arg0);
void sub_3057EC(void* arg0, uint32_t arg1);
extern "C" void Auto_00305e50(void* arg0) __asm__("_ZN9NetAppLib4Util14NetAppEffectBG7CleanupEv");
extern "C" void Auto_00305e50(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
auto resolveObj = [](uint8_t* base) -> void* {
    void* obj = *(void**)(base + 0x30);
    if (obj == 0) {
        uint8_t* p = *(uint8_t**)(base + 4);
        return *(void**)(p + 0x2C);
    }
    void** vt = *(void***)obj;
    return ((void* (*)(void*))vt[0])(obj);
};

sub_309E18(resolveObj(self), 0, 0);
sub_30894C(resolveObj(self), 0, 0);

uint8_t* base34 = *(uint8_t**)(self + 0x34);
sub_30894C(resolveObj(base34), (uint32_t)(*(uint8_t*)(self + 0x38)), 0);

uint8_t* base44 = *(uint8_t**)(self + 0x44);
sub_30894C(resolveObj(base44), (uint32_t)(*(uint8_t*)(self + 0x48)), 0);

void* p = *(void**)(self + 0x3C);
if (p != 0) {
    void** vt = *(void***)p;
    ((void (*)(void*))vt[1])(p);
    *(void**)(self + 0x3C) = 0;
}
p = *(void**)(self + 0x40);
if (p != 0) {
    void** vt = *(void***)p;
    ((void (*)(void*))vt[1])(p);
    *(void**)(self + 0x40) = 0;
}
p = *(void**)(self + 0x4C);
if (p != 0) {
    void** vt = *(void***)p;
    ((void (*)(void*))vt[1])(p);
    *(void**)(self + 0x4C) = 0;
}
p = *(void**)(self + 0x50);
if (p != 0) {
    void** vt = *(void***)p;
    ((void (*)(void*))vt[1])(p);
    *(void**)(self + 0x50) = 0;
}

sub_305970(self + 8);
uint32_t i = 0;
uint32_t count = *(uint32_t*)(self + 0xE4);
while (i < count) {
    sub_3057EC(self + 8, i);
    i = i + 1;
    count = *(uint32_t*)(self + 0xE4);
}
}
