// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern const uint8_t g_0040dfc0[];
extern const uint32_t g_0040dfbc;
extern "C" void Auto_0040dedc(void* arg0) __asm__("Auto_0040dedc");
extern "C" void Auto_0040dedc(void* arg0) {
uint8_t* base = (uint8_t*)arg0;
*(uint32_t*)(base + 0xD8) = 0u;
*(uint32_t*)(base + 0xF4) = 0xFFFFFFFFu;
*(uint8_t*)(base + 0xDC) = 0u;
*(uint8_t*)(base + 0xDD) = 0u;
*(uint8_t*)(base + 0xDE) = 0u;
*(uint8_t*)(base + 0xDF) = 0u;
*(uint8_t*)(base + 0xE0) = 0u;
*(uint8_t*)(base + 0xE1) = 0u;
*(uint32_t*)(base + 0xE4) = 0u;
*(uint32_t*)(base + 0xE8) = 0u;
*(uint8_t*)(base + 0xEC) = 0u;
*(uint8_t*)(base + 0xED) = 0u;
*(uint32_t*)(base + 0xF0) = 0u;
uint32_t f = g_0040dfbc;
*(uint32_t*)(base + 0xF8) = f;
*(uint32_t*)(base + 0xFC) = f;
*(uint32_t*)(base + 0x100) = f;
*(uint32_t*)(base + 0x104) = f;
*(uint32_t*)(base + 0x108) = 0u;
*(uint32_t*)(base + 0x10C) = 0u;
*(uint32_t*)(base + 0x110) = 0u;
int32_t r = ((int32_t (*)(void*, const uint8_t*))(uintptr_t)0x004A5504u)(arg0, g_0040dfc0);
*(int32_t*)(base + 0xF4) = r;
if (r < 0) return;
uint8_t* p4 = *(uint8_t**)(base + 4);
uint8_t* r7 = *(uint8_t**)(p4 + 0x104);
if (r7 == 0) return;
uint32_t count = *(uint32_t*)(r7 + 0x24);
for (uint32_t i = 0; i < count; i++) {
    uint8_t* arr = *(uint8_t**)(r7 + 0x34);
    uint8_t* elem = arr + i * 0x58u;
    int32_t cmp = ((int32_t (*)(void*, const uint8_t*))(uintptr_t)0x003010B4u)(elem, g_0040dfc0);
    if (cmp == 0) {
        if (*(uint32_t*)(elem + 0x40) == 4u) {
            *(void**)(base + 0xF0) = elem;
            return;
        }
    }
}
}
