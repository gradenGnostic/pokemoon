// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
void FUN_005771c8(void *arg0, void *arg1, void *arg2);
extern "C" void Auto_001825a4(uint32_t arg0) __asm__("Auto_001825a4");
extern "C" void Auto_001825a4(uint32_t arg0) {
uint8_t *g = (uint8_t *)(uintptr_t)*(uint32_t *)(uintptr_t)((uintptr_t)*(uint32_t *)(uintptr_t)0x001826E4u + 0x64u);
uint8_t *r5 = g + 0x14;
uint8_t *r6 = g + 0x24;
((void (*)(uint8_t *))(uintptr_t)*(uint32_t *)(uintptr_t)(*(uint32_t *)(void *)r6 + 8u))(r6);
uint8_t *endNode = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(r5 + 0x48);
uint8_t *candidate = endNode;
uint8_t *node = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(endNode + 4);
while (node != 0) {
    uint32_t key = *(uint32_t *)(void *)(node + 0x10);
    if (key >= arg0) {
        candidate = node;
        node = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(node + 8);
    } else {
        node = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(node + 0xc);
    }
}
node = candidate;
if (candidate != endNode) {
    if (*(uint32_t *)(void *)(node + 0x10) > arg0) {
        node = endNode;
    }
} else {
    node = endNode;
}
if (node != endNode) {
    void *slot = node;
    void *out = 0;
    FUN_005771c8(&out, (void *)(r5 + 0x38), &slot);
}
((void (*)(uint8_t *))(uintptr_t)*(uint32_t *)(uintptr_t)(*(uint32_t *)(void *)r6 + 0xcu))(r6);

g = (uint8_t *)(uintptr_t)*(uint32_t *)(uintptr_t)((uintptr_t)*(uint32_t *)(uintptr_t)0x001826E4u + 0x64u);
r5 = g + 0x68;
r6 = g + 0x78;
((void (*)(uint8_t *))(uintptr_t)*(uint32_t *)(uintptr_t)(*(uint32_t *)(void *)r6 + 8u))(r6);
endNode = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(r5 + 0x48);
uint8_t *candidate2 = endNode;
node = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(endNode + 4);
while (node != 0) {
    uint32_t key = *(uint32_t *)(void *)(node + 0x10);
    if (key >= arg0) {
        candidate2 = node;
        node = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(node + 8);
    } else {
        node = (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(node + 0xc);
    }
}
if (candidate2 != endNode) {
    if (*(uint32_t *)(void *)(candidate2 + 0x10) > arg0) {
        candidate2 = endNode;
    }
} else {
    candidate2 = endNode;
}
if (candidate2 != (uint8_t *)(uintptr_t)*(uint32_t *)(void *)(r5 + 0x48)) {
    void *slot = candidate2;
    void *out = 0;
    FUN_005771c8(&out, (void *)(r5 + 0x38), &slot);
}
((void (*)(uint8_t *))(uintptr_t)*(uint32_t *)(uintptr_t)(*(uint32_t *)(void *)r6 + 0xcu))(r6);
}
