// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int FUN_00302988(void*);
extern "C" void Auto_0032ff70(void* arg0) __asm__("Auto_0032ff70");
extern "C" void Auto_0032ff70(void* arg0) {
uint8_t* self = static_cast<uint8_t*>(arg0);
uint32_t n = *reinterpret_cast<uint32_t*>(self + 0x2cc) >> 2;
uint32_t* base = reinterpret_cast<uint32_t*>(*reinterpret_cast<void**>(self + 0x2bc));
uint32_t r5 = 0, r6 = 0, r7 = 0;
uint32_t i = 0;
while (i < n) {
    uint32_t val = base[i + 1];
    uint16_t low = static_cast<uint16_t>(val);
    if (low == 0x105u) {
        r5 = base[i];
    } else if (low == 0x106u) {
        r6 = base[i];
    } else if (low == 0x107u) {
        r7 = base[i];
        i = n;
        continue;
    }
    uint32_t stride = (val >> 20) & 0xFFu;
    stride += (val >> 20) & 1u;
    i += 2u + stride;
}
static uint32_t g1_guard = 0;
static uint8_t g1_table[8];
static uint32_t g1_flags = 0;
static uint32_t g2_guard = 0;
static uint8_t g2_table[8];
if (!(g1_guard & 1u)) {
    if (FUN_00302988(&g1_guard)) {
        static const uint8_t init1[8] = {7,6,2,5,0,1,4,3};
        for (int k = 0; k < 8; ++k) g1_table[k] = init1[k];
    }
}
if (!(g1_flags & 1u)) {
    if (FUN_00302988(&g2_guard)) {
        static const uint8_t init2[8] = {0,1,2,3,5,7,4,6};
        for (int k = 0; k < 8; ++k) g2_table[k] = init2[k];
    }
}
const uint8_t* t1 = g1_table;
const uint8_t* t2 = g2_table;
void* o = *reinterpret_cast<void**>(self + 0x2d8);
{
    void* vt = *reinterpret_cast<void**>(o);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x18);
    reinterpret_cast<void(*)(void*, uint32_t)>(fn)(o, r7 & 1u);
}
{
    void* vt = *reinterpret_cast<void**>(o);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x14);
    reinterpret_cast<void(*)(void*, uint32_t)>(fn)(o, (r7 >> 12) & 1u);
}
{
    void* vt = *reinterpret_cast<void**>(o);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x0c);
    reinterpret_cast<void(*)(void*, uint32_t)>(fn)(o, t1[(r7 >> 4) & 7u]);
}
{
    void* vt = *reinterpret_cast<void**>(o);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x20);
    reinterpret_cast<void(*)(void*, uint32_t)>(fn)(o, r5 & 1u);
}
{
    void* vt = *reinterpret_cast<void**>(o);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x28);
    reinterpret_cast<void(*)(void*, uint32_t, uint32_t, uint32_t, uint32_t)>(fn)(o, 0u, t1[(r5 >> 4) & 7u], (r5 >> 16) & 0xFFu, (r5 >> 24) & 0xFFu);
}
{
    void* vt = *reinterpret_cast<void**>(o);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x2c);
    reinterpret_cast<void(*)(void*, uint32_t)>(fn)(o, 0xFFu);
}
{
    void* vt = *reinterpret_cast<void**>(o);
    void* fn = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x30);
    uint32_t stack_arg = t2[(r6 >> 8) & 7u];
    reinterpret_cast<void(*)(void*, uint32_t, uint32_t, uint32_t, uint32_t)>(fn)(o, 0u, t2[r6 & 7u], t2[(r6 >> 4) & 7u], stack_arg);
}
}
