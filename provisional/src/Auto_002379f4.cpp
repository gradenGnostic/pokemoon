// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uintptr_t LITERAL_00237B40;
extern "C" void FUN_0056d350(void*, void*, void*);
extern "C" void FUN_00190d74(void*);
extern "C" void* Auto_002379f4(void* arg0) __asm__("Auto_002379f4");
extern "C" void* Auto_002379f4(void* arg0) {
uint8_t* const self = static_cast<uint8_t*>(arg0);
auto load_ptr = [](uintptr_t addr) -> uintptr_t {
    const uint8_t* p = reinterpret_cast<const uint8_t*>(addr);
    uintptr_t v = 0;
    for (unsigned i = 0; i < sizeof(uintptr_t); ++i) {
        v |= static_cast<uintptr_t>(p[i]) << (8u * i);
    }
    return v;
};
auto store_ptr = [](uintptr_t addr, uintptr_t value) {
    uint8_t* p = reinterpret_cast<uint8_t*>(addr);
    for (unsigned i = 0; i < sizeof(uintptr_t); ++i) {
        p[i] = static_cast<uint8_t>(value >> (8u * i));
    }
};
auto load_u32 = [](const uint8_t* p) -> uint32_t {
    return static_cast<uint32_t>(p[0]) |
           (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) |
           (static_cast<uint32_t>(p[3]) << 24);
};

store_ptr(reinterpret_cast<uintptr_t>(self), LITERAL_00237B40);

while (load_u32(self + 0x24u) != 0u) {
    uintptr_t p = load_ptr(reinterpret_cast<uintptr_t>(self + 0x20u));
    uintptr_t entry = load_ptr(p + 8u);
    uintptr_t obj = load_ptr(entry + 0x14u);
    if (obj != 0u) {
        uintptr_t vtbl = load_ptr(obj);
        uintptr_t fn = load_ptr(vtbl + 4u);
        reinterpret_cast<void (*)(void*)>(fn)(reinterpret_cast<void*>(obj));
    }
    uintptr_t s = load_ptr(reinterpret_cast<uintptr_t>(self + 0x20u));
    uintptr_t key = load_ptr(s + 8u);
    uintptr_t out = 0u;
    FUN_0056d350(&out, self + 0x10u, &key);
}

uintptr_t sentinel = load_ptr(reinterpret_cast<uintptr_t>(self + 0x20u));
uint8_t* const container = self + 0x10u;
if (sentinel == 0u) {
    return arg0;
}

uintptr_t node = load_ptr(sentinel + 8u);
while (node != sentinel) {
    uintptr_t current = node;
    uintptr_t right = load_ptr(current + 0xcu);
    uintptr_t next = 0u;
    if (right != 0u) {
        next = right;
        uintptr_t left = load_ptr(next + 8u);
        while (left != 0u) {
            next = left;
            left = load_ptr(left + 8u);
        }
    } else {
        uintptr_t parent = load_ptr(current + 4u);
        if (current == load_ptr(parent + 0xcu)) {
            uintptr_t p = parent;
            uintptr_t g = load_ptr(p + 4u);
            while (p == load_ptr(g + 0xcu)) {
                p = g;
                g = load_ptr(g + 4u);
            }
            if (load_ptr(p + 0xcu) != g) {
                next = g;
            } else {
                next = p;
            }
        } else {
            if (load_ptr(current + 0xcu) != parent) {
                next = parent;
            } else {
                next = current;
            }
        }
    }
    uintptr_t key = current;
    uintptr_t out = 0u;
    FUN_0056d350(&out, container, &key);
    node = next;
}

uintptr_t header = load_ptr(reinterpret_cast<uintptr_t>(container + 0x10u));
uintptr_t old_link = load_ptr(reinterpret_cast<uintptr_t>(container + 4u));
store_ptr(header + 0xcu, old_link);
store_ptr(reinterpret_cast<uintptr_t>(container + 4u), header);

uintptr_t head = load_ptr(reinterpret_cast<uintptr_t>(container));
while (head != 0u) {
    uintptr_t item = head;
    head = load_ptr(item);
    store_ptr(reinterpret_cast<uintptr_t>(container), head);
    uintptr_t owned = load_ptr(item + 8u);
    FUN_00190d74(reinterpret_cast<void*>(owned));
    FUN_00190d74(reinterpret_cast<void*>(item));
    head = load_ptr(reinterpret_cast<uintptr_t>(container));
}

return arg0;
}
