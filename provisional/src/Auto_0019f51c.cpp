// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001c6eb0(void* arg0, int32_t arg1);
extern "C" uint32_t Auto_0019f51c(void* arg0) __asm__("Auto_0019f51c");
extern "C" uint32_t Auto_0019f51c(void* arg0) {
uint8_t* self = (uint8_t*)arg0;
void* mtx = (void*)(self + 4);
auto load32 = [](const void* p) -> uint32_t {
    uint32_t v;
    __builtin_memcpy(&v, p, 4);
    return v;
};
auto store32 = [](void* p, uint32_t v) -> void {
    __builtin_memcpy(p, &v, 4);
};
auto vcall = [&](void* obj, uint32_t slot_off) -> void {
    uint32_t vt = load32(obj);
    uint32_t fn = load32((const void*)(uintptr_t)(vt + slot_off));
    ((void (*)(void*))(uintptr_t)fn)(obj);
};

vcall(mtx, 8u);
if (self[0x2Cu] != 0u) {
    vcall(mtx, 0xCu);
    return 0u;
}

self[0x2Cu] = 1u;
vcall(mtx, 0xCu);

uint32_t i = 0u;
uint32_t begin = load32(self + 0x30);
uint32_t end = load32(self + 0x34);
while (i < (uint32_t)((int32_t)(end - begin) >> 2)) {
    uint32_t cur_begin = load32(self + 0x30);
    uint32_t elem = load32((const void*)(uintptr_t)(cur_begin + i * 4u));
    FUN_001c6eb0((void*)(uintptr_t)elem, (int32_t)-1);
    cur_begin = load32(self + 0x30);
    elem = load32((const void*)(uintptr_t)(cur_begin + i * 4u));
    if (elem != 0u) {
        vcall((void*)(uintptr_t)elem, 4u);
    }
    begin = load32(self + 0x30);
    end = load32(self + 0x34);
    ++i;
}

begin = load32(self + 0x30);
end = load32(self + 0x34);
if (begin != end) {
    uint32_t diff = end - begin;
    uint32_t new_end = end - (diff & ~(uint32_t)3u);
    store32(self + 0x34, new_end);
}

vcall(mtx, 8u);
self[0x2Cu] = 2u;
vcall(mtx, 0xCu);
return 1u;
}
