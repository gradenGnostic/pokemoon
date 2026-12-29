// PROVISIONAL candidate retained for future behavioral verification.
#include <stdint.h>
extern "C" uintptr_t DAT_001b8a88;
extern "C" uintptr_t DAT_001b8a8c;
extern "C" void FUN_00234408(uint8_t*, uint8_t*, uint32_t, uint32_t);
extern "C" uint8_t* FUN_00199588(uint8_t*, uint8_t*, uint8_t*, uint8_t*, uint8_t*);
extern "C" uint32_t FUN_0019b094(uint8_t*, uint8_t*, uint8_t*);
extern "C" uint32_t Auto_001b8924(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) __asm__("Auto_001b8924");
extern "C" uint32_t Auto_001b8924(uint8_t* arg0, uint8_t* arg1, uint8_t* arg2, uint8_t* arg3) {
uint32_t result = 1;

auto read_u32 = [](const uint8_t* p) -> uint32_t {
    return (uint32_t)p[0] |
           ((uint32_t)p[1] << 8) |
           ((uint32_t)p[2] << 16) |
           ((uint32_t)p[3] << 24);
};
auto write_u32 = [](uint8_t* p, uint32_t v) {
    p[0] = (uint8_t)v;
    p[1] = (uint8_t)(v >> 8);
    p[2] = (uint8_t)(v >> 16);
    p[3] = (uint8_t)(v >> 24);
};

uint8_t* global = reinterpret_cast<uint8_t*>(DAT_001b8a88);
uint8_t* state = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(read_u32(global + 0x8c)));
if (state[4] == 1) {
    bool eq16 = (state[0x4e] == arg3[6]) && (state[0x4f] == arg3[7]);
    bool eq32 = read_u32(state + 0x50) == read_u32(arg3 + 8);
    if (eq16 && eq32) {
        return 1;
    }
}

uint8_t flag = 0;
uint32_t count = 0;
uint8_t* cursor_obj = arg0 + 0x15c;
uint8_t* entry_base = arg1 + 8;
bool skip_loop = false;

if (arg1[0x38] != 0) {
    uint32_t buflen = read_u32(arg2 + 0x10);
    if (buflen <= 2) {
        skip_loop = true;
    } else {
        uint32_t newlen = buflen - 2;
        uint8_t* data_base = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(read_u32(arg2 + 0x18)));
        uint32_t offset = read_u32(arg2 + 0x0c);
        uint8_t* src = data_base + offset + 2;
        FUN_00234408(arg2, src, newlen, 0);
        write_u32(arg2 + 0x10, newlen);
    }
}

if (!skip_loop) {
    for (;;) {
        uint8_t* item = FUN_00199588(arg1, arg0 + 0x94, arg3, arg2, &flag);
        if (item == 0) {
            break;
        }
        uint8_t lo = entry_base[6];
        uint8_t hi = entry_base[7];
        item[0x86] = hi;
        item[0x87] = lo;
        ++count;

        uint8_t* vtbl = reinterpret_cast<uint8_t*>(static_cast<uintptr_t>(read_u32(cursor_obj)));
        typedef void (*VFunc)(uint8_t*, uint8_t*, uint32_t);
        VFunc fn;
        for (uint32_t i = 0; i < (uint32_t)sizeof(fn); ++i) {
            reinterpret_cast<uint8_t*>(&fn)[i] = vtbl[0x0c + i];
        }
        fn(cursor_obj, item, 1);

        if (read_u32(arg2 + 0x10) == 0) {
            break;
        }
    }
}

if (flag == 0 && count == 0) {
    if (read_u32(arg2 + 0x10) != 0) {
        uint8_t pkt[32];
        write_u32(pkt, static_cast<uint32_t>(DAT_001b8a8c));
        for (uint32_t i = 0; i < 28; ++i) {
            pkt[4 + i] = arg3[4 + i];
        }
        uint32_t r = FUN_0019b094(arg0, arg2, pkt);
        result = r ^ 1u;
    }
}

return result;
}
