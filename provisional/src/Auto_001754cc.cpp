// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
static void* g_root_1754cc;
void* FUN_00175200(void*, void*);
uint32_t FUN_001750e0(void*, uint32_t);
void FUN_001751a0(void*, uint32_t);
extern "C" void Auto_001754cc(uint32_t arg0) __asm__("Auto_001754cc");
extern "C" void Auto_001754cc(uint32_t arg0) {
uint32_t key = arg0;
void* root = g_root_1754cc;
void* it = nullptr;
while (true) {
    void* cur = FUN_00175200(root, it);
    if (cur == nullptr) break;
    it = cur;
    uint32_t f18 = *(uint32_t*)((uint8_t*)cur + 0x18);
    if (f18 > key) continue;
    uint32_t f1c = *(uint32_t*)((uint8_t*)cur + 0x1c);
    if (key >= f1c) continue;
    uint32_t res = FUN_001750e0((uint8_t*)cur + 0xc, key);
    void* r0 = (res == 0) ? cur : (void*)(uintptr_t)res;
    root = (void*)((uint8_t*)r0 + 0xc);
    break;
}
FUN_001751a0(root, key);
}
