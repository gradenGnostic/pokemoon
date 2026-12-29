// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint8_t* FUN_0048ee3c(uint8_t* arg0, int32_t arg1);
extern "C" uint8_t* FUN_004996f0(uint8_t* arg0, uint32_t arg1);
extern uint32_t DAT_002d2ae8;
extern float DAT_002d2aec;
extern "C" uint32_t Auto_002d2988(uint8_t* arg0, int32_t arg1) __asm__("Auto_002d2988");
extern "C" uint32_t Auto_002d2988(uint8_t* arg0, int32_t arg1) {
uint8_t* self = arg0;
uint8_t* obj = FUN_0048ee3c(*(uint8_t**)(void*)(self + 0x60), 0);
uint32_t idx = *(uint32_t*)(void*)(self + 0x358);
uintptr_t table = (uintptr_t)DAT_002d2ae8;
float delta = DAT_002d2aec;
uint32_t slot;
float sx;
float sy;
float sz;
if (arg1 < 0) {
    uint8_t* p = FUN_004996f0(obj, *(const uint32_t*)(const void*)(table + (uintptr_t)idx * 4u));
    sx = *(float*)(void*)(p + 0x1c);
    sy = *(float*)(void*)(p + 0x20);
    sz = *(float*)(void*)(p + 0x24);
    slot = *(uint32_t*)(void*)(self + 0x358);
    for (int32_t i = 0; i < 3; ++i) {
        uint8_t* e = FUN_004996f0(obj, *(const uint32_t*)(const void*)(table + (uintptr_t)slot * 4u));
        float ex = *(float*)(void*)(e + 0x1c);
        float ey = *(float*)(void*)(e + 0x20);
        float ez = *(float*)(void*)(e + 0x24);
        ey = ey - delta;
        *(float*)(void*)(e + 0x1c) = ex;
        *(float*)(void*)(e + 0x20) = ey;
        *(float*)(void*)(e + 0x24) = ez;
        slot = slot + 1u;
        if (slot >= 4u) {
            slot = 0u;
        }
        uint8_t b = *(uint8_t*)(e + 0x44);
        b = (uint8_t)((b & 0xEFu) | 0x10u);
        *(uint8_t*)(e + 0x44) = b;
    }
} else {
    uint32_t prev = idx + 3u;
    if (prev >= 4u) {
        prev = prev - 4u;
    }
    uint8_t* p = FUN_004996f0(obj, *(const uint32_t*)(const void*)(table + (uintptr_t)prev * 4u));
    sx = *(float*)(void*)(p + 0x1c);
    sy = *(float*)(void*)(p + 0x20);
    sz = *(float*)(void*)(p + 0x24);
    slot = *(uint32_t*)(void*)(self + 0x358) + 1u;
    if (slot >= 4u) {
        slot = 0u;
    }
    for (int32_t i = 0; i < 3; ++i) {
        uint8_t* e = FUN_004996f0(obj, *(const uint32_t*)(const void*)(table + (uintptr_t)slot * 4u));
        float ex = *(float*)(void*)(e + 0x1c);
        float ey = *(float*)(void*)(e + 0x20);
        float ez = *(float*)(void*)(e + 0x24);
        ey = ey + delta;
        *(float*)(void*)(e + 0x1c) = ex;
        *(float*)(void*)(e + 0x20) = ey;
        *(float*)(void*)(e + 0x24) = ez;
        slot = slot + 1u;
        if (slot >= 4u) {
            slot = 0u;
        }
        uint8_t b = *(uint8_t*)(e + 0x44);
        b = (uint8_t)((b & 0xEFu) | 0x10u);
        *(uint8_t*)(e + 0x44) = b;
    }
}
uint8_t* e = FUN_004996f0(obj, *(const uint32_t*)(const void*)(table + (uintptr_t)slot * 4u));
*(float*)(void*)(e + 0x1c) = sx;
*(float*)(void*)(e + 0x20) = sy;
*(float*)(void*)(e + 0x24) = sz;
uint8_t b = *(uint8_t*)(e + 0x44);
b = (uint8_t)((b & 0xEFu) | 0x10u);
*(uint8_t*)(e + 0x44) = b;
return slot;
}
