// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t sub_492010(void* obj, uint8_t idx);
uint32_t sub_491A9C(void* obj, uint8_t idx);
uint32_t sub_491528(void* obj, uint8_t idx);
void sub_31B034(void* obj, uint8_t idx, uint32_t val);
void sub_31A53C(void* obj, uint8_t idx, uint32_t val);
void sub_319D18(void* obj, uint8_t idx, uint32_t val);
uint32_t sub_31E5FC(uint32_t moveId, uint32_t mode);
void sub_31D9C4(void* self, uint8_t idx, uint32_t moveId);
void sub_35BE88(uint32_t a, uint32_t b, uint32_t c, uint32_t d);
extern "C" void Auto_0031dab0(void* arg0, uint32_t arg1) __asm__("_ZN3pml8pokepara9CoreParam8PushWazaE6WazaNo");
extern "C" void Auto_0031dab0(void* arg0, uint32_t arg1) {
void* slotObj = reinterpret_cast<void*>(*reinterpret_cast<uint32_t*>(reinterpret_cast<uint8_t*>(arg0) + 0xC));
uint32_t move = static_cast<uint32_t>(arg1);
uint8_t i = 0u;
while (i < 4u) {
    if (sub_492010(slotObj, i) == move) {
        return;
    }
    i = static_cast<uint8_t>(i + 1u);
}
i = 0u;
while (i < 4u) {
    if (sub_492010(slotObj, i) == 0u) {
        if (i >= 4u) {
            sub_35BE88(0u, 0u, 0u, 0u);
            return;
        }
        {
            uint32_t v = sub_31E5FC(move, 5u);
            sub_31B034(slotObj, i, move);
            sub_319D18(slotObj, i, 0u);
            sub_31A53C(slotObj, i, static_cast<uint32_t>(static_cast<uint8_t>(v)));
        }
        return;
    }
    i = static_cast<uint8_t>(i + 1u);
}
{
    uint8_t j = 1u;
    while (j < 4u) {
        uint32_t id = sub_492010(slotObj, j);
        uint32_t f2 = sub_491A9C(slotObj, j);
        uint32_t f3 = sub_491528(slotObj, j);
        uint8_t prev = static_cast<uint8_t>(j - 1u);
        sub_31B034(slotObj, prev, id);
        sub_31A53C(slotObj, prev, f2);
        sub_319D18(slotObj, prev, f3);
        j = static_cast<uint8_t>(j + 1u);
    }
}
sub_31D9C4(arg0, 3u, move);
}
