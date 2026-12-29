// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_00570490(uint32_t* arg0) __asm__("Auto_00570490");
extern "C" void* Auto_00570490(uint32_t* arg0) {
uint8_t* self = reinterpret_cast<uint8_t*>(arg0);
void* freeHead = *reinterpret_cast<void**>(self + 8);
if (freeHead != nullptr) {
    void* next = *reinterpret_cast<void**>(static_cast<uint8_t*>(freeHead) + 12);
    *reinterpret_cast<void**>(self + 8) = next;
    uint8_t* slot = static_cast<uint8_t*>(freeHead);
    *reinterpret_cast<uint32_t*>(slot + 4) = 0;
    *reinterpret_cast<uint32_t*>(slot + 8) = 0;
    *reinterpret_cast<uint32_t*>(slot + 12) = 0;
    slot[0] = 0;
    return freeHead;
}
void* cur = *reinterpret_cast<void**>(self + 12);
void* end = *reinterpret_cast<void**>(self + 16);
if (cur != end) {
    *reinterpret_cast<void**>(self + 12) = static_cast<uint8_t*>(cur) + 36;
    uint8_t* slot = static_cast<uint8_t*>(cur);
    *reinterpret_cast<uint32_t*>(slot + 4) = 0;
    *reinterpret_cast<uint32_t*>(slot + 8) = 0;
    *reinterpret_cast<uint32_t*>(slot + 12) = 0;
    slot[0] = 0;
    return cur;
}
void* allocator = *reinterpret_cast<void**>(self + 0);
void* chunkHead = *reinterpret_cast<void**>(self + 4);
uint32_t cap;
if (chunkHead == nullptr) {
    cap = 0x20;
} else {
    uint32_t oldCap = *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(chunkHead) + 4);
    uint32_t r1 = oldCap + (oldCap >> 1);
    cap = r1 + (oldCap >> 3);
    uint32_t r0 = oldCap + 0x20;
    if (r0 > cap) cap = r0;
}
void** vtable = *reinterpret_cast<void***>(allocator);
void* chunk = reinterpret_cast<void* (*)(void*, uint32_t)>(vtable[0])(allocator, 12);
if (chunk == nullptr) {
    reinterpret_cast<void (*)(void*, const char*, uint32_t)>(vtable[2])(allocator, "", 12);
    __builtin_unreachable();
}
uint32_t total = cap * 36;
void* buffer = reinterpret_cast<void* (*)(void*, uint32_t)>(vtable[0])(allocator, total);
if (buffer == nullptr) {
    reinterpret_cast<void (*)(void*, const char*, uint32_t)>(vtable[2])(allocator, "", total);
    __builtin_unreachable();
}
*reinterpret_cast<void**>(chunk) = chunkHead;
*reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(chunk) + 4) = cap;
*reinterpret_cast<void**>(static_cast<uint8_t*>(chunk) + 8) = buffer;
*reinterpret_cast<void**>(self + 4) = chunk;
*reinterpret_cast<void**>(self + 12) = static_cast<uint8_t*>(buffer) + 36;
*reinterpret_cast<void**>(self + 16) = static_cast<uint8_t*>(buffer) + total;
uint8_t* slot = static_cast<uint8_t*>(buffer);
*reinterpret_cast<uint32_t*>(slot + 4) = 0;
*reinterpret_cast<uint32_t*>(slot + 8) = 0;
*reinterpret_cast<uint32_t*>(slot + 12) = 0;
slot[0] = 0;
return buffer;
}
