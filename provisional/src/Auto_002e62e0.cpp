// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern void FUN_002dd958(void*);
extern uint32_t FUN_0030f4d8(void*, void*);
extern uint32_t FUN_0048ce5c(void*, uint32_t);
extern void FUN_002dd0dc(void*, uint32_t);
extern uint32_t FUN_002df244(void*);
extern uint8_t* const g_table_2e6444;
extern "C" void Auto_002e62e0(uint8_t* arg0) __asm__("Auto_002e62e0");
extern "C" void Auto_002e62e0(uint8_t* arg0) {
uint8_t* self = arg0;
auto load32 = [](const uint8_t* p) -> uint32_t {
    return (uint32_t)p[0] | ((uint32_t)p[1] << 8) | ((uint32_t)p[2] << 16) | ((uint32_t)p[3] << 24);
};
auto store32 = [](uint8_t* p, uint32_t v) {
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
    p[2] = (uint8_t)(v >> 16);
    p[3] = (uint8_t)(v >> 24);
};
auto load_ptr = [](const uint8_t* p) -> void* {
    uintptr_t v = (uintptr_t)p[0] | ((uintptr_t)p[1] << 8) | ((uintptr_t)p[2] << 16) | ((uintptr_t)p[3] << 24);
    return reinterpret_cast<void*>(v);
};
void* f0 = load_ptr(self + 0x0c);
if (f0 != 0) {
    FUN_002dd958(f0);
}
uint8_t* t = reinterpret_cast<uint8_t*>(load_ptr(self + 0x18));
if (t != 0) {
    uint32_t state = load32(t + 8);
    if (state == 1) {
        uint8_t idx = t[4];
        uint8_t flag = t[0x0c];
        uint8_t* entry = g_table_2e6444 + (uintptr_t)idx * 8;
        if (flag == 0) {
            store32(t + 8, 2);
        } else {
            void* a = load_ptr(t);
            void* b = load_ptr(entry);
            if (FUN_0030f4d8(a, b) != 0) {
                store32(t + 8, 2);
            }
        }
    } else if (state == 3) {
        uint8_t idx = t[4];
        uint8_t* entry = g_table_2e6444 + (uintptr_t)idx * 8;
        void* a = load_ptr(t);
        void* b = load_ptr(entry + 4);
        uint32_t res = FUN_0030f4d8(a, b);
        uint8_t flag = t[0x0c];
        if (flag == 0 || res != 0) {
            store32(t + 8, 0);
        }
    }
}
uint8_t* r = reinterpret_cast<uint8_t*>(load_ptr(self + 0x10));
if (r != 0) {
    uint8_t* a = reinterpret_cast<uint8_t*>(load_ptr(self + 4));
    uint8_t* q = reinterpret_cast<uint8_t*>(load_ptr(a + 0x0c));
    uint32_t new_id = FUN_0048ce5c(q, (uint32_t)q[0x88]);
    if (new_id != 8 && (uint32_t)self[0x1d] != new_id) {
        uint8_t active = r[0x0a];
        uint8_t cur_id = r[8];
        if (active != 0) {
            if ((uint32_t)cur_id != new_id) {
                FUN_002dd0dc(r, 0);
                r[0x0a] = 0;
            }
        } else {
            if ((uint32_t)cur_id == new_id) {
                FUN_002dd0dc(r, 1);
                r[0x0a] = 1;
            }
        }
        self[0x1d] = (uint8_t)new_id;
    }
}
if (self[0x28] != 0 && self[0x29] == 0) {
    void* s = load_ptr(self + 0x14);
    if (FUN_002df244(s) == 1) {
        self[0x28] = 0;
    }
}
}
