// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void sub_003F4E6C(void *self);
void sub_0035EB44(uint32_t value);
extern "C" uint64_t Auto_003f4c00(void* arg0, void* arg1) __asm__("_ZN7gflnet212ServerClient26ServerClientRequestManager26AddRequestSequenceInternalEPNS0_19RequestSequenceBaseE");
extern "C" uint64_t Auto_003f4c00(void* arg0, void* arg1) {
uint8_t *self = (uint8_t *)arg0;
uint8_t *req = (uint8_t *)arg1;
if (*(uint32_t *)(self + 0x9c) >= 5u) {
    uint8_t **pSingletonSlot = *(uint8_t ***)(uintptr_t)0x003F4D6Cu;
    uint32_t limit = *(uint32_t *)(uintptr_t)0x003F4D70u;
    *(uint32_t *)(self + 0x14) = 0;
    for (;;) {
        uint8_t *inst = *pSingletonSlot;
        uint32_t inst9c = 0;
        if (inst != 0) {
            inst9c = *(uint32_t *)(inst + 0x9c);
        }
        if (inst == 0 || inst9c == 0) {
            break;
        }
        sub_003F4E6C(self);
        sub_0035EB44(100u);
        uint32_t w = *(uint32_t *)(self + 0x14) + 1u;
        *(uint32_t *)(self + 0x14) = w;
        if (w > limit) {
            if (req != 0) {
                uint8_t *vptr = *(uint8_t **)req;
                void (*fn)(void *) = *(void (**)(void *))(vptr + 4);
                fn(req);
            }
            return 0ull;
        }
    }
}
{
    uint32_t seqLo = *(uint32_t *)(self + 8);
    uint32_t seqHi = *(uint32_t *)(self + 0x0c);
    uint64_t seq = ((uint64_t)seqHi << 32) | (uint64_t)seqLo;
    seq = seq + 1ull;
    seqLo = (uint32_t)seq;
    seqHi = (uint32_t)(seq >> 32);
    *(uint32_t *)(self + 0x0c) = seqHi;
    *(uint32_t *)(self + 8) = seqLo;
    *(uint32_t *)((uint8_t *)req + 0x0c) = seqHi;
    *(uint32_t *)((uint8_t *)req + 8) = seqLo;
    uint8_t *node = *(uint8_t **)(self + 0x94);
    uint8_t *next = *(uint8_t **)(node + 8);
    uint8_t *payload = *(uint8_t **)node;
    if (payload != 0) {
        *(uint32_t *)payload = 0u;
    }
    payload = *(uint8_t **)node;
    *(uint8_t **)payload = (uint8_t *)req;
    *(uint32_t *)(node + 8) = 0u;
    *(uint32_t *)(node + 4) = 0u;
    *(uint32_t *)(node + 0x0c) = *(uint32_t *)(self + 0x9c);
    uint8_t *tail = *(uint8_t **)(self + 0x98);
    if (tail != 0) {
        *(uint8_t **)(tail + 4) = node;
        *(uint8_t **)(node + 8) = *(uint8_t **)(self + 0x98);
    }
    *(uint8_t **)(self + 0x98) = node;
    uint8_t **slots = *(uint8_t ***)(self + 0x8c);
    uint32_t idx = *(uint32_t *)(self + 0x9c);
    slots[idx] = node;
    *(uint8_t **)(self + 0x94) = next;
    *(uint32_t *)(self + 0x9c) = idx + 1u;
    if (next != 0) {
        *(uint32_t *)(next + 4) = 0u;
    }
    uint32_t outLo = *(uint32_t *)(self + 8);
    uint32_t outHi = *(uint32_t *)(self + 0x0c);
    return ((uint64_t)outHi << 32) | (uint64_t)outLo;
}
}
