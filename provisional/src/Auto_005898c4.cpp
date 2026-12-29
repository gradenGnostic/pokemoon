// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_005898c4(void* arg0, void* arg1, void* arg2) __asm__("Auto_005898c4");
extern "C" void Auto_005898c4(void* arg0, void* arg1, void* arg2) {
void* saved_root = *(void**)((uint8_t*)arg1 + 0x10);
void* cur = saved_root ? *(void**)((uint8_t*)saved_root + 4) : (void*)0;
uint16_t key_lo = *(uint16_t*)((uint8_t*)arg2 + 6);
uint32_t key_hi = *(uint32_t*)((uint8_t*)arg2 + 8);
uint8_t key_byte = *(uint8_t*)((uint8_t*)arg2 + 0x20);
void* candidate = saved_root;
while (cur) {
    uint16_t node_lo = *(uint16_t*)((uint8_t*)cur + 0x16);
    uint32_t node_hi = *(uint32_t*)((uint8_t*)cur + 0x18);
    bool node_less = (node_hi < key_hi) || (node_hi == key_hi && node_lo < key_lo);
    if (node_less) {
        cur = *(void**)((uint8_t*)cur + 0x0C);
    } else {
        bool node_greater = (node_hi > key_hi) || (node_hi == key_hi && node_lo > key_lo);
        if (node_greater) {
            candidate = cur;
            cur = *(void**)((uint8_t*)cur + 0x08);
        } else {
            uint8_t node_byte = *(uint8_t*)((uint8_t*)cur + 0x30);
            if (node_byte < key_byte) {
                cur = *(void**)((uint8_t*)cur + 0x0C);
            } else {
                candidate = cur;
                cur = *(void**)((uint8_t*)cur + 0x08);
            }
        }
    }
}
if (candidate == saved_root) {
    *reinterpret_cast<void**>(arg0) = saved_root;
} else {
    uint16_t cand_lo = *(uint16_t*)((uint8_t*)candidate + 0x16);
    uint32_t cand_hi = *(uint32_t*)((uint8_t*)candidate + 0x18);
    bool search_less = (key_hi < cand_hi) || (key_hi == cand_hi && key_lo < cand_lo);
    if (search_less) {
        *reinterpret_cast<void**>(arg0) = saved_root;
    } else {
        bool search_greater = (key_hi > cand_hi) || (key_hi == cand_hi && key_lo > cand_lo);
        if (search_greater) {
            *reinterpret_cast<void**>(arg0) = candidate;
        } else {
            uint8_t cand_byte = *(uint8_t*)((uint8_t*)candidate + 0x30);
            if (key_byte >= cand_byte) {
                *reinterpret_cast<void**>(arg0) = candidate;
            } else {
                *reinterpret_cast<void**>(arg0) = saved_root;
            }
        }
    }
}
}
