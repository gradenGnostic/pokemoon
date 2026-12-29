// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00245a60(void* arg);
void* FUN_0017a570(uint32_t size);
void* FUN_00179724(void* obj);
void FUN_00232a64(void* out);
void FUN_00480578(int32_t* out, const int32_t* in64);
int32_t FUN_0053fab8(void* arg);
extern "C" int32_t Auto_0018c414(void* arg0, int32_t* arg1) __asm__("Auto_0018c414");
extern "C" int32_t Auto_0018c414(void* arg0, int32_t* arg1) {
uint8_t* self = (uint8_t*)arg0;
uint8_t* base = (uint8_t*)FUN_00245a60(arg0);
uint8_t* r5 = base + 0x50;
{
    uint8_t* vtbl = *(uint8_t**)r5;
    ((void (*)(void*))(*(uintptr_t*)(vtbl + 8)))(r5);
}
static void* s_singleton = (void*)0;
if (s_singleton == (void*)0) {
    void* p = FUN_0017a570(0x10u);
    if (p != (void*)0) {
        p = FUN_00179724(p);
    }
    s_singleton = p;
}
uint32_t timebuf[2];
timebuf[0] = 0u;
timebuf[1] = 0u;
FUN_00232a64(timebuf);
uint8_t* sg = (uint8_t*)s_singleton;
uint32_t s_lo = *(uint32_t*)(sg + 8);
uint32_t s_hi = *(uint32_t*)(sg + 12);
uint32_t d_lo = timebuf[0] - s_lo;
uint32_t borrow = (timebuf[0] < s_lo) ? 1u : 0u;
uint32_t d_hi = timebuf[1] - s_hi - borrow;
int32_t delta64[2];
delta64[0] = (int32_t)d_lo;
delta64[1] = (int32_t)d_hi;
*(int32_t*)(self + 0x9c) = 0;
*(int32_t*)(self + 0x94) = 0;
*(int32_t*)(self + 0x98) = 0;
int32_t converted = 0;
FUN_00480578(&converted, delta64);
int32_t diff = *(int32_t*)arg1 - converted;
{
    int32_t count = *(int32_t*)(self + 0x9c);
    int32_t cap = *(int32_t*)(self + 0xa0);
    if (count == cap) {
        int32_t head = *(int32_t*)(self + 0x98);
        *(int32_t*)(self + 0x98) = (int32_t)((head + 1) % cap);
        *(int32_t*)(self + 0x9c) = count - 1;
    }
}
{
    int32_t idx = *(int32_t*)(self + 0x94);
    uint8_t* buf = (uint8_t*)(uintptr_t)(*(uint32_t*)(self + 0x88));
    *(int32_t*)(buf + (uintptr_t)idx * 4u) = diff;
}
{
    int32_t idx = *(int32_t*)(self + 0x94);
    int32_t cap = *(int32_t*)(self + 0xa0);
    *(int32_t*)(self + 0x94) = (int32_t)((idx + 1) % cap);
}
*(int32_t*)(self + 0x9c) = *(int32_t*)(self + 0x9c) + 1;
{
    int32_t avg = FUN_0053fab8(self + 0x80);
    float k = 1.0f;
    float s2 = *(float*)(self + 0xbc) + k;
    float alpha = k;
    if (s2 < 1.0f) {
        alpha = k / s2;
    }
    float oldv = *(float*)(self + 0xb4);
    float newv = oldv * (k - alpha) + (float)avg * alpha;
    *(float*)(self + 0xb4) = newv;
    *(int32_t*)(self + 0xc0) = (int32_t)newv;
    *(float*)(self + 0xbc) = s2;
    *(uint8_t*)(self + 0xc4) = 1u;
}
{
    uint8_t* vtbl = *(uint8_t**)r5;
    ((void (*)(void*))(*(uintptr_t*)(vtbl + 12)))(r5);
}
return 1;
}
