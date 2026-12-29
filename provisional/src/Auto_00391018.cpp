// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void* FUN_003577C8(void*);
extern void* FUN_00356F2C(void*, uint32_t);
extern uint8_t* FUN_00332158(void*);
extern void* g_00391164;
extern void* g_00391168;
extern "C" uint32_t Auto_00391018(void* arg0) __asm__("Auto_00391018");
extern "C" uint32_t Auto_00391018(void* arg0) {
void* v0;
void* v1;
uint8_t* p;
uint32_t n0;
uint32_t n1;
uint32_t i;
void* found;
uint64_t key;

n0 = 0;
n1 = 0;
found = (void*)0;
v0 = FUN_003577C8(arg0);
v1 = FUN_00356F2C(v0, 0);
p = FUN_00332158(v1);
for (i = 0; i < 8; i++) {
    uint8_t c = p[i];
    if (c == 0) break;
    ((uint8_t*)&n0)[i] = c;
}
key = ((uint64_t)n1 << 32) | (uint64_t)n0;
for (i = 0; i < *(uint32_t*)((uint8_t*)*(void**)g_00391164 + 0x9C); i++) {
    void* base = *(void**)g_00391164;
    void* entry = *(void**)((uint8_t*)*(void**)((uint8_t*)base + 0x8C) + i * 4);
    void* cur;
    uint32_t match;
    if (entry == 0) continue;
    cur = *(void**)*(void**)entry;
    match = ((uint32_t (*)(void*, uint64_t))(*(void**)((uint8_t*)*(void**)cur + 0x0C)))(cur, key);
    if (match != 0) {
        found = cur;
        break;
    }
}
{
    void* obj = found;
    uint32_t (*fn)(void*, uint32_t, void*, void*, uint32_t) =
        (uint32_t (*)(void*, uint32_t, void*, void*, uint32_t))(*(void**)((uint8_t*)*(void**)obj + 0x18));
    *(uint32_t*)((uint8_t*)arg0 + 0x4C) = fn(obj, *(uint32_t*)((uint8_t*)arg0 + 0x54), g_00391168, v1, 0);
}
return 1;
}
