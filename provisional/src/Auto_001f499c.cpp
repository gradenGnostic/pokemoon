// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void* Auto_001f499c(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) __asm__("Auto_001f499c");
extern "C" void* Auto_001f499c(uint32_t arg0, int32_t arg1, uint32_t arg2, uint32_t arg3) {
(void)arg0;
(void)arg1;
(void)arg2;
(void)arg3;

void** gSlot = reinterpret_cast<void**>(static_cast<uintptr_t>(0x001F4AB0));
uint8_t** flagSlot = reinterpret_cast<uint8_t**>(static_cast<uintptr_t>(0x001F4AB4));
void** providerSlot = reinterpret_cast<void**>(static_cast<uintptr_t>(0x001F4AB8));

uint8_t* flagPtr = *flagSlot;
void* provider = *providerSlot;

auto getId = reinterpret_cast<uint32_t (*)(void*)>(static_cast<uintptr_t>(0x00543010));
auto alloc = reinterpret_cast<void* (*)(uint32_t)>(static_cast<uintptr_t>(0x0017A570));
auto ctor = reinterpret_cast<void* (*)(void*)>(static_cast<uintptr_t>(0x001F4D7C));
auto fn245 = reinterpret_cast<void* (*)(void*)>(static_cast<uintptr_t>(0x00245A60));
auto fn247 = reinterpret_cast<void (*)(void*, void*, uint32_t)>(static_cast<uintptr_t>(0x00247BCC));

void* obj = nullptr;
{
    void* g = *gSlot;
    if (*flagPtr != 0) {
        uint32_t id = getId(provider);
        if (id != 0) {
            void** table = *reinterpret_cast<void***>(static_cast<unsigned char*>(g) + 8);
            obj = table[id];
        } else {
            obj = *reinterpret_cast<void**>(static_cast<unsigned char*>(g) + 12);
        }
    } else {
        obj = *reinterpret_cast<void**>(static_cast<unsigned char*>(g) + 12);
    }
}

if (obj == nullptr) {
    void* newObj = alloc(0x58);
    if (newObj != nullptr) {
        newObj = ctor(newObj);
    }

    if (*flagPtr != 0) {
        uint32_t id = getId(provider);
        void* g = *gSlot;
        if (id != 0) {
            void** table = *reinterpret_cast<void***>(static_cast<unsigned char*>(g) + 8);
            table[id] = newObj;
        } else {
            *reinterpret_cast<void**>(static_cast<unsigned char*>(g) + 12) = newObj;
        }
    } else {
        void* g = *gSlot;
        *reinterpret_cast<void**>(static_cast<unsigned char*>(g) + 12) = newObj;
    }

    if (*flagPtr != 0) {
        uint32_t id = getId(provider);
        void* g = *gSlot;
        if (id != 0) {
            void** table = *reinterpret_cast<void***>(static_cast<unsigned char*>(g) + 8);
            void** slot = &table[id];
            void* current = table[id];
            void* x = fn245(slot);
            fn247(x, current, 0);
        } else {
            void** slot = reinterpret_cast<void**>(static_cast<unsigned char*>(g) + 12);
            void* current = *slot;
            void* x = fn245(slot);
            fn247(x, current, 0);
        }
    } else {
        void* g = *gSlot;
        void** slot = reinterpret_cast<void**>(static_cast<unsigned char*>(g) + 12);
        void* current = *slot;
        void* x = fn245(slot);
        fn247(x, current, 0);
    }
}

if (*flagPtr != 0) {
    uint32_t id = getId(provider);
    void* g = *gSlot;
    if (id != 0) {
        void** table = *reinterpret_cast<void***>(static_cast<unsigned char*>(g) + 8);
        return table[id];
    } else {
        return *reinterpret_cast<void**>(static_cast<unsigned char*>(g) + 12);
    }
} else {
    void* g = *gSlot;
    return *reinterpret_cast<void**>(static_cast<unsigned char*>(g) + 12);
}
}
