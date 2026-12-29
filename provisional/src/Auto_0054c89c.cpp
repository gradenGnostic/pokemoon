// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" int32_t Auto_0054c89c(int32_t arg0, int32_t* arg1) __asm__("Auto_0054c89c");
extern "C" int32_t Auto_0054c89c(int32_t arg0, int32_t* arg1) {
uint8_t* self = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(static_cast<uint32_t>(arg0)));
uint8_t* obj = reinterpret_cast<uint8_t*>(arg1);
void* g = reinterpret_cast<void*(*)()>(static_cast<uintptr_t>(0x232050))();
void* g10 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(g) + 0x10);
void* f6c = *reinterpret_cast<void**>(self + 0x6c);
int32_t cond = reinterpret_cast<int32_t(*)(void*, void*)>(static_cast<uintptr_t>(0x1e12d4))(g10, f6c);
if (cond == 0) {
    void* c = *reinterpret_cast<void**>(static_cast<uintptr_t>(0x54c9a4));
    uintptr_t stk[5] = {};
    stk[3] = reinterpret_cast<uintptr_t>(c);
    void* ex = reinterpret_cast<void*(*)(void*)>(static_cast<uintptr_t>(0x240c90))(stk);
    return reinterpret_cast<int32_t(*)(void*, void*)>(static_cast<uintptr_t>(0x54c800))(reinterpret_cast<void*>(self), ex);
}
*reinterpret_cast<void**>(obj + 8) = *reinterpret_cast<void**>(self + 0x80);
void** vt0 = *reinterpret_cast<void***>(obj);
void* f5c = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt0) + 0x5c);
reinterpret_cast<void(*)(void*, void*)>(reinterpret_cast<uintptr_t>(f5c))(obj, *reinterpret_cast<void**>(self + 0x7c));
void* start = *reinterpret_cast<void**>(self + 0x160);
void* endp = *reinterpret_cast<void**>(self + 0x164);
uint8_t* cur = reinterpret_cast<uint8_t*>(start);
uint8_t* last = reinterpret_cast<uint8_t*>(endp);
while (cur != last) {
    void* v0 = nullptr;
    void* v1 = nullptr;
    reinterpret_cast<void(*)(void*, void*)>(static_cast<uintptr_t>(0x480784))(cur + 8, &v0);
    reinterpret_cast<void(*)(void*, void*)>(static_cast<uintptr_t>(0x480784))(cur + 0x10, &v1);
    void** vt = *reinterpret_cast<void***>(obj);
    void* ip = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x0c);
    void* out = nullptr;
    reinterpret_cast<void(*)(void*, void*, void*, void*)>(reinterpret_cast<uintptr_t>(ip))(&out, obj, v0, v1);
    reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x236d68))(v0);
    reinterpret_cast<void(*)(void*)>(static_cast<uintptr_t>(0x236d68))(v1);
    cur += 0x18;
}
void* a = *reinterpret_cast<void**>(self + 0x170);
void* b = *reinterpret_cast<void**>(self + 0x174);
if (a != b) {
    void** vt = *reinterpret_cast<void***>(obj);
    void* f58 = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(vt) + 0x58);
    int32_t count = static_cast<int32_t>(reinterpret_cast<uintptr_t>(b) - reinterpret_cast<uintptr_t>(a));
    return reinterpret_cast<int32_t(*)(void*, void*, int32_t)>(reinterpret_cast<uintptr_t>(f58))(obj, a, count);
}
return static_cast<int32_t>(reinterpret_cast<uintptr_t>(b));
}
