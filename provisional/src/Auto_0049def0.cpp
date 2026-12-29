// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_003ae7a8(void* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3);
extern uint8_t* g_ptr_0049e16c;
extern uint16_t* g_ptr_0049e170;
extern uint8_t* g_ptr_0049e174;
extern "C" void Auto_0049def0(uint8_t* arg0, uint32_t arg1, uint32_t arg2, float arg3, float arg4) __asm__("Auto_0049def0");
extern "C" void Auto_0049def0(uint8_t* arg0, uint32_t arg1, uint32_t arg2, float arg3, float arg4) {
uint8_t* base = (uint8_t*)*(uint32_t*)(arg0 + 4);
int8_t mode = *(int8_t*)(arg0 + 8);
uint32_t row = 0;
uint32_t col = 0;
bool found = false;
for (; row < 0x18; row++) {
    uint8_t* e = base + row * 20;
    if (*(uint32_t*)(e + 0) == arg1) { col = 0; found = true; break; }
    if (*(uint32_t*)(e + 4) == arg1) { col = 1; found = true; break; }
    if (*(uint32_t*)(e + 8) == arg1) { col = 2; found = true; break; }
    if (*(uint32_t*)(e + 12) == arg1) { col = 3; found = true; break; }
    if (*(uint32_t*)(e + 16) == arg1) { col = 4; found = true; break; }
}
if (!found) return;
int32_t count = (int32_t)(*(uint32_t*)((uint8_t*)g_ptr_0049e16c + (uintptr_t)base));
int32_t r8 = count - 1;
uint16_t needle = (uint16_t)arg2;
while (r8 >= 0) {
    uint8_t* rowBase = base + (uint32_t)r8 * 784;
    bool match = false;
    for (uint32_t i = 0; i < 8; i++) {
        uint16_t v = *(uint16_t*)(rowBase + (uintptr_t)g_ptr_0049e170 + i * 2);
        if (v == needle || v == 0x26) { match = true; break; }
    }
    if (match) break;
    if (row >= 0x18) return;
    r8--;
}
if (r8 < 0) return;
uint8_t* target = base + (uint32_t)r8 * 784 + (uintptr_t)g_ptr_0049e174 + row * 32;
if (row >= 0x18 || col >= 5) return;
int32_t start = (int32_t)arg3;
int32_t endv = (int32_t)arg4;
uint8_t* entry = base + row * 80 + ((mode != 0) ? (0x1E0u + col * 16u) : (0x960u + col * 16u));
int32_t cur;
int32_t dir;
if (arg3 < arg4) { cur = start + 1; dir = 1; if (cur > endv) return; }
else { cur = start - 1; dir = -1; if (cur < endv) return; }
while ((dir > 0) ? (cur <= endv) : (cur >= endv)) {
    uint8_t b = (uint8_t)cur;
    for (uint32_t i = 0; i < 8; i++) {
        uint8_t b2 = *(entry + i);
        if (b2 == 0xFF) continue;
        uint8_t b1 = *(entry + 8 + i);
        if (b1 == 0xFF || b1 == 0) continue;
        if (b2 != b) continue;
        uint32_t bi = (uint32_t)b1 - 1;
        if (bi > 7) continue;
        uint8_t b1r = *(entry + 8 + i);
        uint32_t off = (uint32_t)((int32_t)b1r * 4 - 4);
        uint32_t ptr = *(uint32_t*)(target + off);
        if (ptr != 0) FUN_003ae7a8((void*)(uintptr_t)ptr, 0, (uint32_t)-1, 0);
    }
    cur += dir;
}
}
