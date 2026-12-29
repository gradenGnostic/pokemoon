// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_001ebc5c(void* arg0, int32_t arg1) __asm__("Auto_001ebc5c");
extern "C" uint32_t Auto_001ebc5c(void* arg0, int32_t arg1) {
uint8_t* o = reinterpret_cast<uint8_t*>(arg0);
void* sentinel = *reinterpret_cast<void**>(o + 0x14);
void* node = *reinterpret_cast<void**>(sentinel);
while (node != sentinel) {
    void* data = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node) + 8);
    if (*reinterpret_cast<uint32_t*>(data) == (uint32_t)arg1) break;
    node = *reinterpret_cast<void**>(node);
}
if (node == sentinel) return 0;
void* data = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node) + 8);
if (data != 0) {
    void* r = (reinterpret_cast<void*(*)(void*)>((uintptr_t)0x0058a81c))(reinterpret_cast<uint8_t*>(data) + 4);
    r = reinterpret_cast<uint8_t*>(r) - 4;
    (reinterpret_cast<void(*)(void*)>((uintptr_t)0x0017a54c))(r);
}
void* sentinel2 = *reinterpret_cast<void**>(o + 0x14);
uint8_t* base = o + 4;
if (node != sentinel2) {
    void* next = *reinterpret_cast<void**>(node);
    void* prev = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node) + 4);
    *reinterpret_cast<void**>(prev) = next;
    next = *reinterpret_cast<void**>(node);
    prev = *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(node) + 4);
    *reinterpret_cast<void**>(reinterpret_cast<uint8_t*>(next) + 4) = prev;
    uint32_t* count = reinterpret_cast<uint32_t*>(base + 0x14);
    *count = *count - 1;
    void* freeHead = *reinterpret_cast<void**>(base + 4);
    *reinterpret_cast<void**>(node) = freeHead;
    *reinterpret_cast<void**>(base + 4) = node;
}
return 1;
}
