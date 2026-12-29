// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void* FUN_00190a78(void*, uint32_t, void*);
void* FUN_00543010(void*);
void FUN_001bdbec(void*, uint32_t);
void* FUN_002337e8(void*);
extern "C" void* Auto_0018fe20(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_0018fe20");
extern "C" void* Auto_0018fe20(uint32_t* arg0, uint32_t arg1, uint32_t arg2, uint32_t arg3) {
uint32_t* p = arg0;
if (*(uint16_t*)(reinterpret_cast<uintptr_t>(p) + 0x60)) {
    void* extra = 0;
    uintptr_t flag_loc = *reinterpret_cast<uintptr_t*>(0x18fea4);
    if (*reinterpret_cast<uint8_t*>(flag_loc)) {
        uintptr_t global_loc = *reinterpret_cast<uintptr_t*>(0x18fea8);
        void* g = *reinterpret_cast<void**>(global_loc);
        extra = FUN_00543010(g);
    }
    void* base = *reinterpret_cast<void**>(0x18feac);
    void* alloc = FUN_00190a78(base, 4, extra);
    void* o = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(alloc) + 0x24);
    void* r0v = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(o) + 0xc);
    void* r1v = *reinterpret_cast<void**>(r0v);
    void (*method)(void*, void*) = *reinterpret_cast<void (**)(void*, void*)>(reinterpret_cast<uintptr_t>(r1v) + 0xc);
    method(r0v, p);
}
void* f = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(p) + 0x6c);
if (f) {
    uint32_t b = *reinterpret_cast<uint8_t*>(reinterpret_cast<uintptr_t>(p) + 0x74);
    if (b) b = 1;
    FUN_001bdbec(f, b);
    *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(p) + 0x6c) = 0;
}
return FUN_002337e8(*reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(p) + 0x8c));
}
