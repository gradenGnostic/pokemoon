// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_005684ac(void* arg0, void* arg1, void* arg2);
void FUN_00568c5c(void* arg0, void* arg1);
extern "C" void Auto_00568b08(void* arg0, void* arg1, void* arg2, void* arg3) __asm__("Auto_00568b08");
extern "C" void Auto_00568b08(void* arg0, void* arg1, void* arg2, void* arg3) {
uint32_t header = *(uint32_t*)((uint8_t*)arg1 + 0x10);
*(uint32_t*)arg0 = header;
uint32_t cur = *(uint32_t*)arg2;
uint32_t end = *(uint32_t*)arg3;
uint32_t leftmost = *(uint32_t*)(uintptr_t)(header + 8);
uint32_t size = *(uint32_t*)((uint8_t*)arg1 + 0x14);
if (cur == leftmost && end == header && size != 0) {
    uint32_t node = *(uint32_t*)(uintptr_t)(header + 4);
    while (node != 0) {
        uint32_t right = *(uint32_t*)(uintptr_t)(node + 0x0C);
        FUN_00568c5c(arg1, (void*)(uintptr_t)right);
        uint32_t next = *(uint32_t*)(uintptr_t)(node + 8);
        uint32_t freelist = *(uint32_t*)((uint8_t*)arg1 + 4);
        *(uint32_t*)(uintptr_t)(node + 0x0C) = freelist;
        *(uint32_t*)((uint8_t*)arg1 + 4) = node;
        node = next;
    }
    uint32_t hdr = *(uint32_t*)((uint8_t*)arg1 + 0x10);
    *(uint32_t*)(uintptr_t)(hdr + 8) = hdr;
    *(uint32_t*)(uintptr_t)(hdr + 4) = 0;
    *(uint32_t*)(uintptr_t)(hdr + 0x0C) = hdr;
    *(uint32_t*)((uint8_t*)arg1 + 0x14) = 0;
    *(uint32_t*)arg0 = *(uint32_t*)((uint8_t*)arg1 + 0x10);
    return;
}
cur = *(uint32_t*)arg2;
end = *(uint32_t*)arg3;
if (cur == end) {
    return;
}
do {
    uint32_t node = *(uint32_t*)arg2;
    uint32_t old = node;
    uint32_t right = *(uint32_t*)(uintptr_t)(node + 0x0C);
    if (right != 0) {
        *(uint32_t*)arg2 = right;
        uint32_t left = *(uint32_t*)(uintptr_t)(right + 8);
        while (left != 0) {
            *(uint32_t*)arg2 = left;
            right = left;
            left = *(uint32_t*)(uintptr_t)(right + 8);
        }
    } else {
        uint32_t p = *(uint32_t*)(uintptr_t)(node + 4);
        uint32_t p_right = *(uint32_t*)(uintptr_t)(p + 0x0C);
        if (node == p_right) {
            do {
                node = p;
                *(uint32_t*)arg2 = p;
                p = *(uint32_t*)(uintptr_t)(p + 4);
                p_right = *(uint32_t*)(uintptr_t)(p + 0x0C);
            } while (node == p_right);
        }
        uint32_t cur2 = *(uint32_t*)arg2;
        uint32_t cur2_right = *(uint32_t*)(uintptr_t)(cur2 + 0x0C);
        if (cur2_right != p) {
            *(uint32_t*)arg2 = p;
        }
    }
    uint32_t tmp_out = 0;
    uint32_t tmp_in = old;
    FUN_005684ac(&tmp_out, arg1, &tmp_in);
    *(uint32_t*)arg0 = tmp_out;
    cur = *(uint32_t*)arg2;
    end = *(uint32_t*)arg3;
} while (cur != end);
}
