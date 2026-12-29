// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void FUN_00107374(uint32_t);
extern "C" int FUN_004aa760(void*, uint8_t, uint8_t);
extern "C" uint32_t FUN_003e9f3c(uint32_t);
extern "C" const uint8_t FUN_0046b780[7];
extern "C" void Auto_0046b2f8(void* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4, uint8_t* arg5, uint8_t* arg6) __asm__("Auto_0046b2f8");
extern "C" void Auto_0046b2f8(void* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3, uint8_t* arg4, uint8_t* arg5, uint8_t* arg6) {
FUN_00107374(11);

struct Node { uint8_t* f0; Node* f4; Node* f8; uint32_t f12; };

uint8_t bytes[100];
Node nodes[100];
Node* used[100];
for (int i = 0; i < 100; ++i) {
    used[i] = nullptr;
    nodes[i].f0 = &bytes[i];
    nodes[i].f4 = nullptr;
    nodes[i].f8 = (i + 1 < 100) ? &nodes[i + 1] : nullptr;
    nodes[i].f12 = 0;
}

Node* free_head = &nodes[0];
Node* tail = nullptr;
uint32_t used_count = 0;

for (uint8_t r6 = 0; r6 < 7; ++r6) {
    uint8_t iter_count = FUN_0046b780[r6];
    if (iter_count == 0) continue;
    uint8_t r5 = 0;
    while (r5 < iter_count) {
        int ret = FUN_004aa760(arg0, r6, r5);
        int threshold = 1;
        if (r6 == 2 && r5 == 4) threshold = 0x14;
        else if (r6 == 5 && r5 == 0) threshold = 0x0a;
        if (ret >= threshold && free_head != nullptr) {
            Node* node = free_head;
            uint8_t* f0 = node->f0;
            Node* old_next = node->f8;
            if (f0) *f0 = 0;
            uint8_t r7 = (uint8_t)(r5 + (uint32_t)r6 * 20);
            if (f0) *f0 = r7;
            node->f8 = nullptr;
            node->f4 = nullptr;
            node->f12 = used_count;
            if (tail != nullptr) {
                tail->f4 = node;
                node->f8 = tail;
            }
            tail = node;
            used[used_count] = node;
            ++used_count;
            free_head = old_next;
            if (old_next != nullptr) old_next->f4 = nullptr;
        }
        ++r5;
    }
}

if (used_count > 1) {
    for (int r4 = 0; r4 < 15; ++r4) {
        uint32_t idx = FUN_003e9f3c(used_count);
        uint8_t* p0 = used[0]->f0;
        uint8_t* px = used[idx]->f0;
        if (p0 && px) {
            uint8_t first_byte = *p0;
            *p0 = *px;
            *px = first_byte;
        }
    }
}

for (uint8_t r4 = 0; r4 < used_count; ++r4) {
    if (r4 >= 3) break;
    Node* node = used[r4];
    uint8_t x = node->f0 ? *node->f0 : 0;
    uint8_t r1 = (uint8_t)((x * 0xCD) >> 12);
    uint32_t q = (uint32_t)(((uint64_t)0xCD000000ULL * x) >> 36);
    uint8_t r0 = (uint8_t)(x - q * 20);
    if (r4 == 0) { *arg1 = r1; *arg4 = r0; }
    else if (r4 == 1) { *arg2 = r1; *arg5 = r0; }
    else if (r4 == 2) { *arg3 = r1; *arg6 = r0; }
}
}
