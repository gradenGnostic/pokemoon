// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
typedef void (*VirtualFloatFn)(void*, float);
extern const uint32_t g_scroll_default[2];
int32_t sub_48E250(void* self);
uint64_t sub_2FF960(int32_t arg0, int32_t arg1);
int32_t sub_498B88(void* object, int32_t arg1);
int32_t sub_4983E8(void* object);
void sub_2F471C(void* self, int32_t arg1, int32_t arg2);
void sub_2F45F8(void* self, int32_t arg1);
void sub_2E961C(void* object, int32_t arg1, int32_t arg2);
extern "C" void Auto_002f50b8(void* arg0) __asm__("Auto_002f50b8");
extern "C" void Auto_002f50b8(void* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);

if (*reinterpret_cast<uint16_t*>(self + 0xe6) != 0) {
    int32_t limit = sub_48E250(arg0);
    int16_t pos = *reinterpret_cast<int16_t*>(self + 0xe0);
    if (limit == static_cast<int32_t>(pos) || pos == 0) {
        *reinterpret_cast<int16_t*>(self + 0xe6) = 0;
    }

    int16_t ext = *reinterpret_cast<int16_t*>(self + 0xe6);
    void* target = *reinterpret_cast<void**>(self + 0xcc);
    VirtualFloatFn* vtable = *reinterpret_cast<VirtualFloatFn**>(target);
    vtable[3](target, static_cast<float>(ext));

    sub_2F471C(arg0, static_cast<int32_t>(*reinterpret_cast<int16_t*>(self + 0xe6)), 1);
    int16_t current = *reinterpret_cast<int16_t*>(self + 0xe6);
    *reinterpret_cast<int16_t*>(self + 0xe6) = static_cast<int16_t>((static_cast<int32_t>(current) * 14) / 15);
}

sub_2F45F8(arg0, 0);

int32_t pos = static_cast<int32_t>(*reinterpret_cast<int16_t*>(self + 0xe0));
int32_t maxPos = sub_48E250(arg0);
if (pos >= maxPos) {
    pos = maxPos;
} else if (pos <= 0) {
    pos = 0;
}
*reinterpret_cast<int16_t*>(self + 0xe0) = static_cast<int16_t>(pos);

uint64_t state = sub_2FF960(pos, static_cast<int32_t>(*reinterpret_cast<int16_t*>(self + 0xaa)));
if ((state >> 32) == 0 && *reinterpret_cast<int16_t*>(self + 0xe6) == 0) {
    if (*reinterpret_cast<uint8_t*>(self + 0x130) == 0) {
        *reinterpret_cast<uint8_t*>(self + 0x131) = 1;
        uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0xd4);
        dst[0] = g_scroll_default[0];
        dst[1] = g_scroll_default[1];
        dst[2] = 0;
    }
}

void* object14c = *reinterpret_cast<void**>(self + 0x14c);
void* object150 = *reinterpret_cast<void**>(self + 0x150);
int32_t active = 0;
if (object14c != 0 && sub_498B88(object14c, 0) != 0) {
    active = 1;
}
if (!active && object150 != 0 && sub_4983E8(object150) != 0) {
    active = 1;
}
if (active) {
    void* objectc4 = *reinterpret_cast<void**>(self + 0xc4);
    if (objectc4 != 0) {
        sub_2E961C(objectc4, 1, 3);
    }
    sub_2F45F8(arg0, 1);
    uint32_t* dst = reinterpret_cast<uint32_t*>(self + 0xd4);
    dst[0] = g_scroll_default[0];
    dst[1] = g_scroll_default[1];
    dst[2] = 0;
}
}
