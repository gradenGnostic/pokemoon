// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_001089d0(void* ctx, uint32_t size);
extern void* FUN_00105500(uint32_t size, void* ctx);
extern void FUN_00314bc4(void* obj, void* ctx);
extern void FUN_004a8d44(void* a, void* item, void* out1, void* out2, uint8_t* flagSlot);
extern void FUN_00314a84(void* obj, void* item, uint8_t flag);
extern "C" void Auto_0042cfb8(void* arg0, void* arg1) __asm__("Auto_0042cfb8");
extern "C" void Auto_0042cfb8(void* arg0, void* arg1) {
uint8_t* self = (uint8_t*)arg0;
void* ctx = arg1;
auto getCount = [&](void* s) -> uint32_t {
    void** vt = *(void***)s;
    return ((uint32_t (*)(void*))vt[0x44 / 4])(s);
};
auto getItem = [&](void* s, uint32_t idx) -> void* {
    void** vt = *(void***)s;
    return ((void* (*)(void*, uint32_t))vt[0x30 / 4])(s, idx);
};

uint32_t count = getCount(self);
void** ptrArray = (void**)FUN_001089d0(ctx, count * 4u);
*(void***)(self + 0x10C8) = ptrArray;

count = getCount(self);
uint8_t* byteArray = (uint8_t*)FUN_001089d0(ctx, count);
*(uint8_t**)(self + 0x10CC) = byteArray;

count = getCount(self);
if (count != 0u) {
    uint32_t i = 0u;
    do {
        void* obj = FUN_00105500(0xCu, ctx);
        if (obj != 0) {
            FUN_00314bc4(obj, ctx);
        }
        (*(void***)(self + 0x10C8))[i] = obj;

        void* item = getItem(self, i);
        (*(uint8_t**)(self + 0x10CC))[i] = 0;

        if (*(self + 0x10E8) == 1u) {
            uint32_t tmp1 = 0u;
            uint32_t tmp2 = 0u;
            uint8_t* slot = (*(uint8_t**)(self + 0x10CC)) + i;
            FUN_004a8d44(*(void**)(self + 8), item, &tmp1, &tmp2, slot);
        }

        {
            void** pArr = *(void***)(self + 0x10C8);
            uint8_t* bArr = *(uint8_t**)(self + 0x10CC);
            FUN_00314a84(pArr[i], item, bArr[i]);
        }

        i++;
        count = getCount(self);
    } while (i < count);
}
}
