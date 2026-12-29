// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_0055e5a0(void** out, const uint8_t* tree, uint32_t zero, void* hint, const uint8_t* key);
extern "C" void* Auto_00593358(void* arg0, const uint8_t* arg1, const uint8_t* arg2) __asm__("Auto_00593358");
extern "C" void* Auto_00593358(void* arg0, const uint8_t* arg1, const uint8_t* arg2) {
const uint8_t* tree = arg1;
const uint8_t* key = arg2;
void* header = *reinterpret_cast<void* const*>(tree + 0x10);
auto load32 = [](const void* p) -> uint32_t {
    const uint8_t* b = static_cast<const uint8_t*>(p);
    return (uint32_t)b[0] | ((uint32_t)b[1] << 8) | ((uint32_t)b[2] << 16) | ((uint32_t)b[3] << 24);
};
auto less64 = [](uint32_t al, uint32_t ah, uint32_t bl, uint32_t bh) -> bool {
    return (ah < bh) || (ah == bh && al < bl);
};
auto ge64 = [](uint32_t al, uint32_t ah, uint32_t bl, uint32_t bh) -> bool {
    return (ah > bh) || (ah == bh && al >= bl);
};
void* y = header;
void* x = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(header) + 4);
bool comp = true;
uint32_t klo = 0;
uint32_t khi = 0;
bool key_loaded = false;
if (x != 0) {
    klo = load32(key);
    khi = load32(key + 4);
    key_loaded = true;
    while (x != 0) {
        y = x;
        const uint8_t* xb = static_cast<const uint8_t*>(x);
        uint32_t nlo = load32(xb + 0x10);
        uint32_t nhi = load32(xb + 0x14);
        comp = less64(klo, khi, nlo, nhi);
        x = *reinterpret_cast<void* const*>(xb + (comp ? 0x8 : 0xc));
    }
}
auto call_helper = [&]() -> void* {
    void* buf[8] = { 0, 0, 0, 0, 0, 0, 0, 0 };
    FUN_0055e5a0(buf, tree, uint32_t(0), y, key);
    return buf[0];
};
void* result = 0;
if (tree[0x18] != 0) {
    result = call_helper();
} else {
    void* cand = y;
    bool call = false;
    if (!comp) {
    } else {
        void* min_node = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(header) + 8);
        if (cand == min_node) {
            call = true;
        } else {
            const uint8_t* cb = static_cast<const uint8_t*>(cand);
            bool done = false;
            if (cb[0] == 0) {
                void* parent = *reinterpret_cast<void* const*>(cb + 4);
                void* pp = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(parent) + 4);
                if (pp == cand) {
                    cand = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(y) + 0xc);
                    done = true;
                }
            }
            if (!done) {
                void* left = *reinterpret_cast<void* const*>(cb + 8);
                if (left != 0) {
                    void* z = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(left) + 0xc);
                    if (z == 0) {
                        cand = left;
                    } else {
                        void* prev = z;
                        z = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(z) + 0xc);
                        while (z != 0) {
                            prev = z;
                            z = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(z) + 0xc);
                        }
                        cand = prev;
                    }
                } else {
                    void* parent = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(y) + 4);
                    void* parent_left = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(parent) + 8);
                    if (y != parent_left) {
                        cand = parent;
                    } else {
                        void* cur = parent;
                        while (true) {
                            void* next = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(cur) + 4);
                            void* next_left = *reinterpret_cast<void* const*>(static_cast<const uint8_t*>(next) + 8);
                            if (cur != next_left) {
                                cand = next;
                                break;
                            }
                            cur = next;
                        }
                    }
                }
            }
        }
    }
    if (call) {
        result = call_helper();
    } else {
        if (!key_loaded) {
            klo = load32(key);
            khi = load32(key + 4);
            key_loaded = true;
        }
        const uint8_t* cb2 = static_cast<const uint8_t*>(cand);
        uint32_t clo = load32(cb2 + 0x10);
        uint32_t chi = load32(cb2 + 0x14);
        if (ge64(clo, chi, klo, khi)) {
            result = cand;
        } else {
            result = call_helper();
        }
    }
}
*reinterpret_cast<void**>(arg0) = result;
return result;
}
