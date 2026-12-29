// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00105500(uint32_t);
void* FUN_002ee220(void*, void*, uint32_t, uint32_t, void*);
void* FUN_004b4968(uint32_t);
void FUN_002ee0d0(void*, void*, uint32_t, void*, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, uint32_t, void*, void*, uint32_t);
void FUN_002ec3c8(void*, uint32_t);
extern "C" void Auto_00303808(void* arg0) __asm__("Auto_00303808");
extern "C" void Auto_00303808(void* arg0) {
uint8_t* self = (uint8_t*)arg0;

void* obj = FUN_00105500(0x30u);
if (obj != 0) {
    void* field0 = *(void**)self;
    uint32_t count = *(uint32_t*)(self + 0xc);
    void** globalSlot = *(void***)(uintptr_t)0x0030391cu;
    void* globalValue = *globalSlot;
    obj = FUN_002ee220(obj, field0, 0u, count, globalValue);
}
*(void**)(self + 0x78) = obj;

*(void**)(self + 0x7c) = FUN_004b4968(*(uint32_t*)(self + 0xc) * 4u);

for (uint32_t i = 0; i < *(uint32_t*)(self + 0xc); ++i) {
    uint8_t* entries = (uint8_t*)*(void**)(self + 8);
    uint8_t* e = entries + (uintptr_t)i * 32u;
    uint32_t e0 = *(uint32_t*)(e + 0);
    uint32_t e8 = *(uint32_t*)(e + 8);
    uint32_t e10 = *(uint32_t*)(e + 0x10);
    uint32_t e14 = *(uint32_t*)(e + 0x14);
    uint32_t e18 = *(uint32_t*)(e + 0x18);
    uint32_t e1c = *(uint32_t*)(e + 0x1c);

    void* field0 = *(void**)self;
    void* field4 = *(void**)(self + 4);
    void** globalSlot = *(void***)(uintptr_t)0x0030391cu;
    void* globalValue = *globalSlot;
    void* currentObj = *(void**)(self + 0x78);

    FUN_002ee0d0(currentObj, field0, i, field4, e0, e8, e10, e14, e18, e1c, globalValue, globalValue, 0u);

    uint32_t field50 = *(uint32_t*)(self + 0x50);
    if (field50 != 0xFFFFFFFFu) {
        void* helperObj = *(void**)(self + 0x78);
        FUN_002ec3c8(helperObj, i);
        field50 = *(uint32_t*)(self + 0x50);
    }

    void* currentArr = *(void**)(self + 0x7c);
    ((uint32_t*)currentArr)[i] = field50;
}
}
