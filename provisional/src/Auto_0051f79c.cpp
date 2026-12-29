// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" void Auto_0051f79c(int32_t arg0, const uint8_t* arg1) __asm__("glDeleteRenderbuffers");
extern "C" void Auto_0051f79c(int32_t arg0, const uint8_t* arg1) {
const auto load32 = [](uintptr_t addr) -> uint32_t {
    const uint8_t* p = reinterpret_cast<const uint8_t*>(addr);
    return static_cast<uint32_t>(p[0]) |
           (static_cast<uint32_t>(p[1]) << 8) |
           (static_cast<uint32_t>(p[2]) << 16) |
           (static_cast<uint32_t>(p[3]) << 24);
};
const auto store32 = [](uintptr_t addr, uint32_t value) {
    uint8_t* p = reinterpret_cast<uint8_t*>(addr);
    p[0] = static_cast<uint8_t>(value);
    p[1] = static_cast<uint8_t>(value >> 8);
    p[2] = static_cast<uint8_t>(value >> 16);
    p[3] = static_cast<uint8_t>(value >> 24);
};
const uintptr_t state_slot = static_cast<uintptr_t>(load32(static_cast<uintptr_t>(0x0051F910u)));
const uintptr_t saved_state = static_cast<uintptr_t>(load32(state_slot));
if (arg0 > 0) {
    for (int32_t index = 0; index < arg0; ++index) {
        const uint32_t name = load32(reinterpret_cast<uintptr_t>(arg1) + static_cast<uintptr_t>(index) * 4u);
        if (name == 0u) continue;
        const uintptr_t ctx_slot = static_cast<uintptr_t>(load32(static_cast<uintptr_t>(0x0051F914u)));
        const uintptr_t ctx = static_cast<uintptr_t>(load32(ctx_slot));
        uintptr_t prev = 0u;
        uintptr_t node = static_cast<uintptr_t>(load32(ctx + 4u));
        if (node == 0u) continue;
        uint32_t key = 0u;
        bool found = false;
        while (node != 0u) {
            key = load32(node + 0x40u);
            if (name <= key) {
                if (name == key) found = true;
                break;
            }
            prev = node;
            node = static_cast<uintptr_t>(load32(node + 0x44u));
        }
        if (!found) continue;
        const uintptr_t next_node = static_cast<uintptr_t>(load32(node + 0x44u));
        if (prev == 0u) {
            store32(ctx + 4u, static_cast<uint32_t>(next_node));
        } else {
            store32(prev + 0x44u, static_cast<uint32_t>(next_node));
        }
        if (static_cast<uintptr_t>(load32(ctx + 0x0cu)) == node) {
            store32(ctx + 0x0cu, 0u);
        }
        const uintptr_t saved_node = node;
        uintptr_t list = static_cast<uintptr_t>(load32(ctx));
        while (list != 0u) {
            for (uint32_t slot = 0u; slot < 2u; ++slot) {
                const uintptr_t entry = list + static_cast<uintptr_t>(slot) * 16u;
                if (static_cast<uintptr_t>(load32(entry + 0x0cu)) == saved_node) {
                    if (static_cast<uintptr_t>(load32(ctx + 8u)) == list) {
                        const uintptr_t live_state = static_cast<uintptr_t>(load32(state_slot));
                        store32(live_state, load32(live_state) | 1u);
                    }
                    store32(entry + 0x0cu, 0u);
                    store32(entry, 0u);
                    store32(entry + 4u, 0u);
                    store32(entry + 8u, 0u);
                }
            }
            list = static_cast<uintptr_t>(load32(list + 0x24u));
        }
        const uint32_t node_field0 = load32(saved_node);
        if (node_field0 != 0u) {
            const uintptr_t cb_slot = static_cast<uintptr_t>(load32(static_cast<uintptr_t>(0x0051F918u)));
            const uintptr_t cb_addr = static_cast<uintptr_t>(load32(cb_slot));
            if (cb_addr == 0u) continue;
            reinterpret_cast<void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(cb_addr)(
                static_cast<uintptr_t>(load32(saved_node + 0x3cu)),
                static_cast<uintptr_t>(load32(static_cast<uintptr_t>(0x0051F91Cu))),
                static_cast<uintptr_t>(load32(saved_node + 0x40u)),
                static_cast<uintptr_t>(node_field0));
        }
        const uintptr_t cb_slot2 = static_cast<uintptr_t>(load32(static_cast<uintptr_t>(0x0051F918u)));
        const uintptr_t cb_addr2 = static_cast<uintptr_t>(load32(cb_slot2));
        if (cb_addr2 == 0u) continue;
        reinterpret_cast<void (*)(uintptr_t, uintptr_t, uintptr_t, uintptr_t)>(cb_addr2)(
            static_cast<uintptr_t>(0x00010000u),
            static_cast<uintptr_t>(0x00000100u),
            static_cast<uintptr_t>(0u),
            saved_node);
    }
}
store32(saved_state, load32(saved_state) | 1u);
}
