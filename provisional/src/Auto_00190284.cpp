// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_001796c8(void *arg0);
void FUN_0056ae74(void *arg0, void *arg1, void *arg2);
extern "C" void Auto_00190284(void* arg0) __asm__("Auto_00190284");
extern "C" void Auto_00190284(void* arg0) {
uint8_t *self = (uint8_t *)arg0;
uint8_t stackbuf[16];
auto successor = [](uint8_t *n) -> uint8_t * {
    uint8_t *r = *(uint8_t **)(n + 0xC);
    if (r != 0) {
        n = r;
        uint8_t *l = *(uint8_t **)(n + 8);
        while (l != 0) {
            n = l;
            l = *(uint8_t **)(n + 8);
        }
        return n;
    }
    uint8_t *y = *(uint8_t **)(n + 4);
    if (n == *(uint8_t **)(y + 0xC)) {
        do {
            n = y;
            y = *(uint8_t **)(y + 4);
        } while (n == *(uint8_t **)(y + 0xC));
    }
    if (*(uint8_t **)(n + 0xC) != y) {
        n = y;
    }
    return n;
};
uint8_t *node = *(uint8_t **)(*(uint8_t **)(self + 0x14) + 8);
uint8_t *sentinel;
while ((sentinel = *(uint8_t **)(self + 0x14)) != node) {
    FUN_001796c8((void *)stackbuf);
    uint32_t node_lo = *(uint32_t *)(node + 0x28);
    uint32_t node_hi = *(uint32_t *)(node + 0x2C);
    uint32_t q_lo = *(uint32_t *)(stackbuf + 0);
    uint32_t q_hi = *(uint32_t *)(stackbuf + 4);
    if ((node_hi < q_hi) || (node_hi == q_hi && node_lo < q_lo)) {
        uint8_t *old = node;
        node = successor(node);
        *(uint8_t **)(stackbuf + 8) = old;
        FUN_0056ae74((void *)(stackbuf + 0xC), (void *)(self + 4), (void *)(stackbuf + 8));
    } else {
        node = successor(node);
    }
}
}
