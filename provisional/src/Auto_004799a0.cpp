// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uint32_t Auto_004799a0(void* arg0, uint32_t* arg1) __asm__("Auto_004799a0");
extern "C" uint32_t Auto_004799a0(void* arg0, uint32_t* arg1) {
uint8_t *o = (uint8_t *)arg0;
uint32_t key = *arg1;
uintptr_t hdr = (uintptr_t)*(uint32_t *)(o + 0x18);
uintptr_t cand = hdr;
uintptr_t node = (uintptr_t)*(uint32_t *)((uint8_t *)hdr + 4);
while (node != 0) {
    uint32_t nk = *(uint32_t *)((uint8_t *)node + 0x10);
    if (nk >= key) {
        cand = node;
        node = (uintptr_t)*(uint32_t *)((uint8_t *)node + 8);
    } else {
        node = (uintptr_t)*(uint32_t *)((uint8_t *)node + 0xC);
    }
}
if (cand != hdr) {
    uint32_t nk = *(uint32_t *)((uint8_t *)cand + 0x10);
    if (nk > key) {
        cand = hdr;
    }
}
if (cand != hdr) {
    return 1;
}
{
    uintptr_t hdr2 = (uintptr_t)*(uint32_t *)(o + 0x5C);
    uintptr_t cand2 = hdr2;
    uintptr_t node2 = (uintptr_t)*(uint32_t *)((uint8_t *)hdr2 + 4);
    while (node2 != 0) {
        uint32_t nk = *(uint32_t *)((uint8_t *)node2 + 0x10);
        if (nk >= key) {
            cand2 = node2;
            node2 = (uintptr_t)*(uint32_t *)((uint8_t *)node2 + 8);
        } else {
            node2 = (uintptr_t)*(uint32_t *)((uint8_t *)node2 + 0xC);
        }
    }
    if (cand2 != hdr2) {
        uint32_t nk = *(uint32_t *)((uint8_t *)cand2 + 0x10);
        if (nk > key) {
            cand2 = hdr2;
        }
    }
    return (cand2 != hdr2) ? 1u : 0u;
}
}
