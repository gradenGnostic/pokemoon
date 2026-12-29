// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00221304(void* arg0, int32_t arg1) __asm__("Auto_00221304");
extern "C" void* Auto_00221304(void* arg0, int32_t arg1) {
void* r5 = reinterpret_cast<void* (*)(void*, int32_t)>(0x001a14fc)(arg0, 1);
*reinterpret_cast<void**>(r5) = *reinterpret_cast<void**>(0x002213d8);
if (arg1 == 0) return r5;
*reinterpret_cast<uint16_t*>(reinterpret_cast<uintptr_t>(r5) + 0x20) = static_cast<uint16_t>(arg1);
void* r0 = reinterpret_cast<void* (*)(uint32_t)>(0x0017a570)(0x44);
void* r6 = 0;
if (r0 != 0) r6 = reinterpret_cast<void* (*)(void*, int32_t)>(0x00221304)(r0, 0);
void* r0v;
uint8_t flag = *reinterpret_cast<uint8_t*>(*reinterpret_cast<void**>(0x002213dc));
if (flag != 0) {
    void* p = *reinterpret_cast<void**>(0x002213e0);
    r0v = reinterpret_cast<void* (*)(void*)>(0x00543010)(*reinterpret_cast<void**>(p));
} else {
    r0v = 0;
}
void* gs = *reinterpret_cast<void**>(0x002213e4);
if (r0v == 0) {
    r0v = reinterpret_cast<void*>(reinterpret_cast<uintptr_t>(gs) + 4);
} else {
    void** pair = *reinterpret_cast<void***>(reinterpret_cast<uintptr_t>(gs) + 0x48);
    void* begin = pair[0];
    void* end = pair[1];
    uintptr_t count = (reinterpret_cast<uintptr_t>(end) - reinterpret_cast<uintptr_t>(begin)) >> 2;
    uintptr_t idx = reinterpret_cast<uintptr_t>(r0v);
    if (idx < count) {
        r0v = reinterpret_cast<void**>(begin)[idx];
    } else {
        void* gerr = *reinterpret_cast<void**>(0x002213e8);
        reinterpret_cast<void (*)(void*, uint32_t, uint32_t, uint32_t)>(0x001824ac)(gerr, 0x48, 0xE0000003, 0);
        void* obj = *reinterpret_cast<void**>((~static_cast<uintptr_t>(0)) + 0xC);
        obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(obj) + 0xC);
        reinterpret_cast<void (*)(void*, int32_t, void*)>(0x001c8fe8)(obj, arg1, r6);
        return r5;
    }
}
void* loaded = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(r0v) + 0x34);
if (loaded == 0) {
    void* obj = *reinterpret_cast<void**>(0xC);
    reinterpret_cast<void (*)(void*, int32_t, void*)>(0x001c8fe8)(obj, arg1, r6);
} else {
    void* t = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(loaded) + 0xC);
    void* obj = *reinterpret_cast<void**>(reinterpret_cast<uintptr_t>(t) + 0xC);
    reinterpret_cast<void (*)(void*, int32_t, void*)>(0x001c8fe8)(obj, arg1, r6);
}
return r5;
}
