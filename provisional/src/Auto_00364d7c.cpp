// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
uint32_t FUN_00494090(void*);
void* FUN_0032a43c(void*, int32_t);
void FUN_00364154(void*);
extern "C" void Auto_00364d7c(void* arg0, float arg1, int32_t arg2) __asm__("Auto_00364d7c");
extern "C" void Auto_00364d7c(void* arg0, float arg1, int32_t arg2) {
uint8_t* self = (uint8_t*)arg0;
float param1 = arg1;
int32_t param2 = arg2;
const float kCnst = 0.0f;
uint8_t flag80 = self[0x80];
int8_t stored83 = (int8_t)self[0x83];
uint8_t triggered;
if (flag80 != 0) {
    if ((int32_t)stored83 != param2) return;
    triggered = 1;
} else {
    float s2 = *(float*)(self + 0x74);
    if (!(s2 > kCnst)) {
        triggered = 0;
    } else {
        if ((int32_t)stored83 != param2) return;
        triggered = 1;
    }
}
if (triggered == 0) {
    self[0x83] = (uint8_t)param2;
    *(float*)(self + 0x74) = param1;
    self[0x82] = 0;
    *(float*)(self + 0x78) = kCnst;
    return;
}
self[0x83] = (uint8_t)param2;
*(float*)(self + 0x74) = param1;
self[0x82] = 1;
*(float*)(self + 0x78) = kCnst;
if (!(param1 > kCnst)) return;
void (*cb)(void*) = *(void (**)(void*))(self + 0x174);
if (cb != 0) {
    void* cbarg = *(void**)(self + 0x178);
    cb(cbarg);
}
void* obj = *(void**)(self + 4);
uint32_t i = 0;
void* p13c = *(void**)((uint8_t*)obj + 0x13c);
uint32_t count = (p13c == 0) ? *(uint32_t*)((uint8_t*)obj + 0xd0) : FUN_00494090(p13c);
while (i < count) {
    obj = *(void**)(self + 4);
    void* elem;
    void* p = *(void**)((uint8_t*)obj + 0x13c);
    if (p == 0) {
        uint8_t* base = *(uint8_t**)((uint8_t*)obj + 0x100);
        elem = base + 268 * i;
    } else {
        elem = FUN_0032a43c(p, (int32_t)i);
    }
    elem = (uint8_t*)elem + 0x20;
    (void)elem;
    uint32_t x = *(uint32_t*)(self + 0x70);
    uint8_t* P = self + 8 + x * 52;
    uint32_t innerCount = *(uint32_t*)(P + 0x30);
    uint32_t j = 0;
    while (j < innerCount) {
        void* sub = *(void**)(P + j * 4);
        if (sub != 0) {
            FUN_00364154(sub);
            break;
        }
        j++;
        innerCount = *(uint32_t*)(P + 0x30);
    }
    i++;
    obj = *(void**)(self + 4);
    void* p2 = *(void**)((uint8_t*)obj + 0x13c);
    count = (p2 == 0) ? *(uint32_t*)((uint8_t*)obj + 0xd0) : FUN_00494090(p2);
}
}
