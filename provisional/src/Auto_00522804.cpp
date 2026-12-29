// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_00522804(int32_t arg0, uint32_t arg1) __asm__("nngxDeleteDisplaybuffers");
extern "C" void Auto_00522804(int32_t arg0, uint32_t arg1) {
int32_t count = arg0;
if (count <= 0) {
    return;
}
uint8_t *base7 = *reinterpret_cast<uint8_t * const *>(static_cast<uintptr_t>(0x00522928u));
uint8_t *baseFp = *reinterpret_cast<uint8_t * const *>(static_cast<uintptr_t>(0x0052292Cu));
const uint32_t *handles = reinterpret_cast<const uint32_t *>(arg1);
for (int32_t i = 0; i < count; ++i) {
    uint32_t handle = handles[i];
    if (handle == 0u) {
        continue;
    }
    uint32_t bucket = handle & 0x1fu;
    uint8_t *slot = base7 + bucket * 4u + 0xa4u;
    uint8_t *node = *reinterpret_cast<uint8_t **>(slot);
    uint8_t *prev = 0;
    if (node == 0) {
        continue;
    }
    for (;;) {
        uint32_t nodeId = *reinterpret_cast<uint32_t *>(node);
        if (handle > nodeId) {
            prev = node;
            node = *reinterpret_cast<uint8_t **>(node + 0x18u);
            if (node == 0) {
                break;
            }
            continue;
        }
        if (nodeId != handle) {
            node = 0;
        }
        break;
    }
    if (node == 0) {
        continue;
    }
    if (*reinterpret_cast<uint32_t *>(node + 4u) != 0u) {
        void (*cb)(void) = *reinterpret_cast<void (**)(void)>(baseFp + 4u);
        if (cb != 0) {
            uintptr_t field14 = static_cast<uintptr_t>(*reinterpret_cast<uint32_t *>(node + 0x14u));
            reinterpret_cast<void (*)(uintptr_t, uintptr_t)>(cb)(field14, static_cast<uintptr_t>(0x104u));
        }
    }
    handle = handles[i];
    uint32_t curMin = *reinterpret_cast<uint32_t *>(baseFp + 0xcu);
    if (handle < curMin) {
        *reinterpret_cast<uint32_t *>(baseFp + 0xcu) = handle;
    }
    if (prev != 0) {
        *reinterpret_cast<uint8_t **>(prev + 0x18u) = *reinterpret_cast<uint8_t **>(node + 0x18u);
    } else {
        uint32_t b = handle & 0x1fu;
        uint8_t *slot2 = base7 + b * 4u + 0xa4u;
        uint8_t *head = *reinterpret_cast<uint8_t **>(slot2);
        *reinterpret_cast<uint8_t **>(slot2) = *reinterpret_cast<uint8_t **>(head + 0x18u);
    }
    if (*reinterpret_cast<uint8_t **>(base7 + 0x128u) == node) {
        *reinterpret_cast<uint8_t **>(base7 + 0x128u) = 0;
    }
    if (*reinterpret_cast<uint8_t **>(base7 + 0x12cu) == node) {
        *reinterpret_cast<uint8_t **>(base7 + 0x12cu) = 0;
    }
    if (*reinterpret_cast<uint8_t **>(base7 + 0x130u) == node) {
        *reinterpret_cast<uint8_t **>(base7 + 0x130u) = 0;
    }
    void (*cb2)(void) = *reinterpret_cast<void (**)(void)>(baseFp + 4u);
    if (cb2 != 0) {
        reinterpret_cast<void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(cb2)(static_cast<uintptr_t>(0x10000u), static_cast<uintptr_t>(0x100u), static_cast<uintptr_t>(0u), reinterpret_cast<uintptr_t>(node));
    }
}
}
