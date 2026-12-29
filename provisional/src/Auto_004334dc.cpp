// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_42E608(void* arg0);
uint32_t sub_4A56C0(const void* arg0);
void sub_4A5C18(void* out, void* self, int32_t value, uint32_t index);
float sub_4A5C5C(void* self, int32_t value, uint32_t index);
void sub_4A5CB0(void* out, void* self, int32_t value, uint32_t index);
void sub_418270(void* obj, uint32_t idx, uint32_t sub, const void* data);
void sub_4182B4(void* obj, uint32_t idx, uint32_t sub, float value);
void sub_418308(void* obj, uint32_t idx, uint32_t sub, const void* data);
extern "C" void Auto_004334dc(void* arg0) __asm__("_ZN8PokeTool9PokeModel11UpdateAfterEv");
extern "C" void Auto_004334dc(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
for (uint32_t i = 0; i < 6; ++i) {
    void* entry = *reinterpret_cast<void**>(self + 0x12F0u + i * 4u);
    sub_42E608(entry);
}

void* arr = *reinterpret_cast<void**>(self + 0x12A4u);
if (arr == 0) {
    return;
}

void* obj = *reinterpret_cast<void**>(self + 0x129Cu);
uint32_t count = sub_4A56C0(obj);
if (count == 0) {
    return;
}

uint8_t buf0[8];
uint8_t buf1[8];
uint32_t idx = 0;
do {
    int32_t value = *reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(self + 0x12A4u)) + idx * 4u);
    if (value >= 0) {
        uint32_t j = 0;
        do {
            sub_4A5C18(buf0, arg0, value, j);
            float fv = sub_4A5C5C(arg0, value, j);
            sub_4A5CB0(buf1, arg0, value, j);
            obj = *reinterpret_cast<void**>(self + 0x129Cu);
            sub_418270(obj, idx, j, buf0);
            obj = *reinterpret_cast<void**>(self + 0x129Cu);
            sub_4182B4(obj, idx, j, fv);
            obj = *reinterpret_cast<void**>(self + 0x129Cu);
            sub_418308(obj, idx, j, buf1);
            ++j;
        } while (j < 3);
    }
    obj = *reinterpret_cast<void**>(self + 0x129Cu);
    ++idx;
    count = sub_4A56C0(obj);
} while (idx < count);
}
