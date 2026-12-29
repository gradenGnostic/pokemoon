// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void func_0x34aad8(void*, uint32_t*);
extern void* func_0x16ddd0(void*, uint32_t);
extern uint32_t func_0x5230e8(void*);
extern void func_0x522cf0(void*, uint32_t);
extern void func_0x16dd78(uint32_t*, uint32_t);
extern "C" void Auto_00523ef4(void* arg0, uint8_t* arg1, uint32_t* arg2, int32_t arg3) __asm__("Auto_00523ef4");
extern "C" void Auto_00523ef4(void* arg0, uint8_t* arg1, uint32_t* arg2, int32_t arg3) {
func_0x34aad8(arg0, arg2);
uint32_t r6 = arg2[4];
if (r6 != 0u) {
    void* old0 = *reinterpret_cast<void**>(arg2);
    uint32_t old1 = arg2[1];
    uintptr_t diff = reinterpret_cast<uintptr_t>(old0) - old1;
    diff &= ~static_cast<uintptr_t>(3);
    diff += 0x18u;
    void* p = func_0x16ddd0(old0, static_cast<uint32_t>(diff));
    *reinterpret_cast<void**>(arg2) = p;
    uint8_t* base = arg1 + 8;
    uint32_t h = func_0x5230e8(base);
    void* p2 = *reinterpret_cast<void**>(arg2);
    uint32_t delta = static_cast<uint32_t>((reinterpret_cast<uintptr_t>(p2) - h) & ~static_cast<uintptr_t>(3));
    *reinterpret_cast<uint32_t*>(base + 0x0c) += delta;
    func_0x522cf0(base, r6);
    uint32_t h2 = func_0x5230e8(base);
    func_0x16dd78(arg2, h2);
} else {
    void* p = *reinterpret_cast<void**>(arg2);
    if ((reinterpret_cast<uintptr_t>(p) & 0x0fu) != 0u) {
        void* q = p;
        do {
            *reinterpret_cast<uint32_t*>(q) = 0u;
            q = static_cast<uint8_t*>(q) + 4;
        } while ((reinterpret_cast<uintptr_t>(q) & 0x0fu) != 0u);
        p = q;
    }
    *reinterpret_cast<void**>(arg2) = p;
    uint8_t* base = arg1 + 8;
    uint32_t h = func_0x5230e8(base);
    void* p2 = *reinterpret_cast<void**>(arg2);
    uint32_t delta = static_cast<uint32_t>((reinterpret_cast<uintptr_t>(p2) - h) & ~static_cast<uintptr_t>(3));
    *reinterpret_cast<uint32_t*>(base + 0x0c) += delta;
}
}
