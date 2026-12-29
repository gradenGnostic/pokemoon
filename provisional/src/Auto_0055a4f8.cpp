// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_0055a638(void*, void*);
extern void FUN_00559e9c(void*, void*, void*);
extern "C" void Auto_0055a4f8(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_0055a4f8");
extern "C" void Auto_0055a4f8(void* arg0, void* arg1, void* arg2, void* arg3) {
uint8_t* tree = reinterpret_cast<uint8_t*>(arg1);
uint8_t* header = *reinterpret_cast<uint8_t**>(tree + 0x10);
*reinterpret_cast<uint8_t**>(arg0) = header;
if (*reinterpret_cast<uint8_t**>(arg2) == *reinterpret_cast<uint8_t**>(header + 8) && *reinterpret_cast<uint8_t**>(arg3) == header && *reinterpret_cast<uint32_t*>(tree + 0x14) != 0) {
    uint8_t* node = *reinterpret_cast<uint8_t**>(header + 4);
    while (node != 0) {
        FUN_0055a638(tree, *reinterpret_cast<uint8_t**>(node + 0xC));
        uint8_t* left = *reinterpret_cast<uint8_t**>(node + 8);
        uint8_t* free_head = *reinterpret_cast<uint8_t**>(tree + 4);
        *reinterpret_cast<uint8_t**>(node + 0xC) = free_head;
        *reinterpret_cast<uint8_t**>(tree + 4) = node;
        node = left;
    }
    header = *reinterpret_cast<uint8_t**>(tree + 0x10);
    *reinterpret_cast<uint8_t**>(header + 8) = header;
    *reinterpret_cast<uint8_t**>(header + 4) = 0;
    *reinterpret_cast<uint8_t**>(header + 0xC) = header;
    *reinterpret_cast<uint32_t*>(tree + 0x14) = 0;
    *reinterpret_cast<uint8_t**>(arg0) = header;
    return;
}
for (;;) {
    uint8_t* last = *reinterpret_cast<uint8_t**>(arg3);
    uint8_t* first = *reinterpret_cast<uint8_t**>(arg2);
    if (first == last) {
        return;
    }
    uint8_t* next;
    if (*reinterpret_cast<uint8_t**>(first + 0xC) != 0) {
        next = *reinterpret_cast<uint8_t**>(first + 0xC);
        while (*reinterpret_cast<uint8_t**>(next + 8) != 0) {
            next = *reinterpret_cast<uint8_t**>(next + 8);
        }
    } else {
        uint8_t* x = first;
        uint8_t* parent = *reinterpret_cast<uint8_t**>(x + 4);
        while (x == *reinterpret_cast<uint8_t**>(parent + 0xC)) {
            x = parent;
            parent = *reinterpret_cast<uint8_t**>(parent + 4);
        }
        if (*reinterpret_cast<uint8_t**>(x + 0xC) != parent) {
            next = parent;
        } else {
            next = x;
        }
    }
    *reinterpret_cast<uint8_t**>(arg2) = next;
    void* position = first;
    void* replacement;
    FUN_00559e9c(&replacement, tree, &position);
    *reinterpret_cast<uint8_t**>(arg0) = reinterpret_cast<uint8_t*>(replacement);
}
}
